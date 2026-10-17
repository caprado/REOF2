void func_00561240() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00561240: addiu $sp, $sp, -0x10
    v1 = 3;                                                     // 0x00561244: addiu $v1, $zero, 3
    *(uint64_t*)(sp) = ra;                                      // 0x00561248: sd $ra, 0($sp)
    a1 = g_0024b38c;  // Global at 0x0024b38c (gp-0x5d64)       // 0x0056124c: lbu $a1, -0x5d64($gp)
    if (a1 == v1) goto label_0x5612cc;                          // 0x00561250: beq $a1, $v1, 0x5612cc
    v1 = 2;                                                     // 0x00561254: addiu $v1, $zero, 2
    if (a1 == v1) goto label_0x5612cc;                          // 0x00561258: beq $a1, $v1, 0x5612cc
    a0 = 1;                                                     // 0x0056125c: addiu $a0, $zero, 1
    if (a1 == a0) goto label_0x561278;                          // 0x00561260: beq $a1, $a0, 0x561278
    /* nop */                                                   // 0x00561264: nop 
    if (a1 == 0) goto label_0x5612cc;                           // 0x00561268: beqz $a1, 0x5612cc
    /* nop */                                                   // 0x0056126c: nop 
    goto label_0x5612d0;                                        // 0x00561270: b 0x5612d0
    ra = *(int64_t*)(sp);                                       // 0x00561274: ld $ra, 0($sp)
label_0x561278:
    v1 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x00561278: lw $v1, -0x5d94($gp)
    v0 = 8;                                                     // 0x0056127c: addiu $v0, $zero, 8
    v1 = *(uint8_t*)((v1) + 0x2e);                              // 0x00561280: lbu $v1, 0x2e($v1)
    if (v1 == v0) goto label_0x5612ac;                          // 0x00561284: beq $v1, $v0, 0x5612ac
    /* nop */                                                   // 0x00561288: nop 
    if (v1 == a0) goto label_0x56129c;                          // 0x0056128c: beq $v1, $a0, 0x56129c
    /* nop */                                                   // 0x00561290: nop 
    goto label_0x5612bc;                                        // 0x00561294: b 0x5612bc
    a0 = 0;                                                     // 0x00561298: move $a0, $zero
label_0x56129c:
    func_0056da00();  // 56da00                                 // 0x0056129c: jal 0x56da00
    a0 = 0xf;                                                   // 0x005612a0: addiu $a0, $zero, 0xf
    goto label_0x5612c8;                                        // 0x005612a4: b 0x5612c8
    v1 = 2;                                                     // 0x005612a8: addiu $v1, $zero, 2
label_0x5612ac:
    func_0056da00();  // 56da00                                 // 0x005612ac: jal 0x56da00
    a0 = 0xc;                                                   // 0x005612b0: addiu $a0, $zero, 0xc
    goto label_0x5612c4;                                        // 0x005612b4: b 0x5612c4
    /* nop */                                                   // 0x005612b8: nop 
label_0x5612bc:
    func_0056d970();  // 56d970                                 // 0x005612bc: jal 0x56d970
    /* nop */                                                   // 0x005612c0: nop 
label_0x5612c4:
    v1 = 2;                                                     // 0x005612c4: addiu $v1, $zero, 2
label_0x5612c8:
    g_0024b38c = v1;  // Global at 0x0024b38c (gp-0x5d64)       // 0x005612c8: sb $v1, -0x5d64($gp)
label_0x5612cc:
    ra = *(int64_t*)(sp);                                       // 0x005612cc: ld $ra, 0($sp)
label_0x5612d0:
    return;                                                     // 0x005612d0: jr $ra
    sp = sp + 0x10;                                             // 0x005612d4: addiu $sp, $sp, 0x10
}