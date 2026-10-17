void func_0071d138() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    /* lwl $t8, -0x10ae($t5) */                                 // 0x0071d138: lwl $t8, -0x10ae($t5)
    if (s0 != fp) goto label_0x71669c;                          // 0x0071d13c: bne $s0, $fp, 0x71669c
    func_0162b444();  // 162b444                                // 0x0071d140: jal 0x162b444
    if (s0 != fp) goto label_0x71b824;                          // 0x0071d144: bne $s0, $fp, 0x71b824
    func_0071be00();  // 71be00                                 // 0x0071d148: jal 0x71be00
    func_0762854c();  // 762854c                                // 0x0071d14c: jal 0x762854c
    func_0163b440();  // 163b440                                // 0x0071d150: jal 0x163b440
    func_0162b444();  // 162b444                                // 0x0071d154: jal 0x162b444
    func_076267c8();  // 76267c8                                // 0x0071d158: jal 0x76267c8
    func_0763d7d4();  // 763d7d4                                // 0x0071d15c: jal 0x763d7d4
    return func_07ab965c();  // Tail call                       // 0x0071d160: j 0x7ab965c
    return func_0771c7dc();  // Tail call                       // 0x0071d164: j 0x771c7dc
    return func_07abe55c();  // Tail call                       // 0x0071d168: j 0x7abe55c
    return func_0df5c5dc();  // Tail call                       // 0x0071d16c: j 0xdf5c5dc
    func_04e39654();  // 4e39654                                // 0x0071d170: jal 0x4e39654
}