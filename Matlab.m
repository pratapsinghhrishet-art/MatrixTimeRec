while true
    n = input('Enter matrix size N (0 to exit): ');
    if isempty(n) || n <= 0
        break;
    end
    tic
    m = zeros(n, n);
    for i = 1:n
        for j = 1:n
            m(i, j) = i + j;
        end
    end
    toc
end