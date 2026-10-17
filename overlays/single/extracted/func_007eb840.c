void func_007eb840() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = *(uint8_t*)((a1) + 0x54b);                             // 0x007eb840: lbu $v0, 0x54b($a1)
    v1 = 0x46;                                                  // 0x007eb844: addiu $v1, $zero, 0x46
    if (v0 == v1) goto label_0x7eb95c;                          // 0x007eb848: beq $v0, $v1, 0x7eb95c
    v1 = 0x45;                                                  // 0x007eb84c: addiu $v1, $zero, 0x45
    if (v0 == v1) goto label_0x7eb95c;                          // 0x007eb850: beq $v0, $v1, 0x7eb95c
    /* nop */                                                   // 0x007eb854: nop 
    v1 = 0x44;                                                  // 0x007eb858: addiu $v1, $zero, 0x44
    if (v0 == v1) goto label_0x7eb95c;                          // 0x007eb85c: beq $v0, $v1, 0x7eb95c
    v1 = 0x40;                                                  // 0x007eb860: addiu $v1, $zero, 0x40
    if (v0 == v1) goto label_0x7eb95c;                          // 0x007eb864: beq $v0, $v1, 0x7eb95c
    /* nop */                                                   // 0x007eb868: nop 
    v1 = 0x3a;                                                  // 0x007eb86c: addiu $v1, $zero, 0x3a
    if (v0 == v1) goto label_0x7eb95c;                          // 0x007eb870: beq $v0, $v1, 0x7eb95c
    v1 = 0x39;                                                  // 0x007eb874: addiu $v1, $zero, 0x39
    if (v0 == v1) goto label_0x7eb95c;                          // 0x007eb878: beq $v0, $v1, 0x7eb95c
    /* nop */                                                   // 0x007eb87c: nop 
    v1 = 0x33;                                                  // 0x007eb880: addiu $v1, $zero, 0x33
    if (v0 == v1) goto label_0x7eb95c;                          // 0x007eb884: beq $v0, $v1, 0x7eb95c
    v1 = 0x32;                                                  // 0x007eb888: addiu $v1, $zero, 0x32
    if (v0 == v1) goto label_0x7eb95c;                          // 0x007eb88c: beq $v0, $v1, 0x7eb95c
    /* nop */                                                   // 0x007eb890: nop 
    v1 = 0x31;                                                  // 0x007eb894: addiu $v1, $zero, 0x31
    if (v0 == v1) goto label_0x7eb95c;                          // 0x007eb898: beq $v0, $v1, 0x7eb95c
    v1 = 0x30;                                                  // 0x007eb89c: addiu $v1, $zero, 0x30
    if (v0 == v1) goto label_0x7eb95c;                          // 0x007eb8a0: beq $v0, $v1, 0x7eb95c
    /* nop */                                                   // 0x007eb8a4: nop 
    v1 = 0x2f;                                                  // 0x007eb8a8: addiu $v1, $zero, 0x2f
    if (v0 == v1) goto label_0x7eb95c;                          // 0x007eb8ac: beq $v0, $v1, 0x7eb95c
    v1 = 0x2e;                                                  // 0x007eb8b0: addiu $v1, $zero, 0x2e
    if (v0 == v1) goto label_0x7eb95c;                          // 0x007eb8b4: beq $v0, $v1, 0x7eb95c
    /* nop */                                                   // 0x007eb8b8: nop 
    v1 = 0x2d;                                                  // 0x007eb8bc: addiu $v1, $zero, 0x2d
    if (v0 == v1) goto label_0x7eb95c;                          // 0x007eb8c0: beq $v0, $v1, 0x7eb95c
    v1 = 0x2c;                                                  // 0x007eb8c4: addiu $v1, $zero, 0x2c
    if (v0 == v1) goto label_0x7eb95c;                          // 0x007eb8c8: beq $v0, $v1, 0x7eb95c
    /* nop */                                                   // 0x007eb8cc: nop 
    v1 = 0x2b;                                                  // 0x007eb8d0: addiu $v1, $zero, 0x2b
    if (v0 == v1) goto label_0x7eb95c;                          // 0x007eb8d4: beq $v0, $v1, 0x7eb95c
    v1 = 0x29;                                                  // 0x007eb8d8: addiu $v1, $zero, 0x29
    if (v0 == v1) goto label_0x7eb95c;                          // 0x007eb8dc: beq $v0, $v1, 0x7eb95c
    /* nop */                                                   // 0x007eb8e0: nop 
    v1 = 0x28;                                                  // 0x007eb8e4: addiu $v1, $zero, 0x28
    if (v0 == v1) goto label_0x7eb95c;                          // 0x007eb8e8: beq $v0, $v1, 0x7eb95c
    v1 = 0x27;                                                  // 0x007eb8ec: addiu $v1, $zero, 0x27
    if (v0 == v1) goto label_0x7eb95c;                          // 0x007eb8f0: beq $v0, $v1, 0x7eb95c
    /* nop */                                                   // 0x007eb8f4: nop 
    v1 = 0x26;                                                  // 0x007eb8f8: addiu $v1, $zero, 0x26
    if (v0 == v1) goto label_0x7eb95c;                          // 0x007eb8fc: beq $v0, $v1, 0x7eb95c
    v1 = 0x25;                                                  // 0x007eb900: addiu $v1, $zero, 0x25
    if (v0 == v1) goto label_0x7eb95c;                          // 0x007eb904: beq $v0, $v1, 0x7eb95c
    /* nop */                                                   // 0x007eb908: nop 
    v1 = 0x1a;                                                  // 0x007eb90c: addiu $v1, $zero, 0x1a
    if (v0 == v1) goto label_0x7eb95c;                          // 0x007eb910: beq $v0, $v1, 0x7eb95c
    v1 = 0x10;                                                  // 0x007eb914: addiu $v1, $zero, 0x10
    if (v0 == v1) goto label_0x7eb95c;                          // 0x007eb918: beq $v0, $v1, 0x7eb95c
    /* nop */                                                   // 0x007eb91c: nop 
    v1 = 0xd;                                                   // 0x007eb920: addiu $v1, $zero, 0xd
    if (v0 == v1) goto label_0x7eb95c;                          // 0x007eb924: beq $v0, $v1, 0x7eb95c
    v1 = 0xb;                                                   // 0x007eb928: addiu $v1, $zero, 0xb
    if (v0 == v1) goto label_0x7eb95c;                          // 0x007eb92c: beq $v0, $v1, 0x7eb95c
    /* nop */                                                   // 0x007eb930: nop 
    v1 = 0xa;                                                   // 0x007eb934: addiu $v1, $zero, 0xa
    if (v0 == v1) goto label_0x7eb95c;                          // 0x007eb938: beq $v0, $v1, 0x7eb95c
    v1 = 7;                                                     // 0x007eb93c: addiu $v1, $zero, 7
    if (v0 == v1) goto label_0x7eb95c;                          // 0x007eb940: beq $v0, $v1, 0x7eb95c
    /* nop */                                                   // 0x007eb944: nop 
    v1 = 6;                                                     // 0x007eb948: addiu $v1, $zero, 6
    if (v0 == v1) goto label_0x7eb95c;                          // 0x007eb94c: beq $v0, $v1, 0x7eb95c
    /* nop */                                                   // 0x007eb950: nop 
    goto label_0x7eb964;                                        // 0x007eb954: b 0x7eb964
    v1 = *(int32_t*)((a1) + 0xbbc);                             // 0x007eb958: lw $v1, 0xbbc($a1)
label_0x7eb95c:
    goto label_0x7eb988;                                        // 0x007eb95c: b 0x7eb988
    v0 = 1;                                                     // 0x007eb960: addiu $v0, $zero, 1
label_0x7eb964:
    v0 = 0x403 << 16;                                           // 0x007eb964: lui $v0, 0x403
    v0 = v1 & v0;                                               // 0x007eb968: and $v0, $v1, $v0
    if (v0 == 0) goto label_0x7eb97c;                           // 0x007eb96c: beqz $v0, 0x7eb97c
    v0 = 1;                                                     // 0x007eb970: addiu $v0, $zero, 1
    goto label_0x7eb988;                                        // 0x007eb974: b 0x7eb988
    /* nop */                                                   // 0x007eb978: nop 
label_0x7eb97c:
    v0 = *(int32_t*)((a1) + 0xbb8);                             // 0x007eb97c: lw $v0, 0xbb8($a1)
    v0 = v0 & 0x400;                                            // 0x007eb980: andi $v0, $v0, 0x400
    v0 = ((unsigned)0 < (unsigned)v0) ? 1 : 0;                  // 0x007eb984: sltu $v0, $zero, $v0
label_0x7eb988:
    return;                                                     // 0x007eb988: jr $ra
}