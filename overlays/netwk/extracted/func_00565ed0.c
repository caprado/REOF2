void func_00565ed0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00565ed0: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x00565ed4: sd $ra, 0($sp)
    func_00577650();  // 577650                                 // 0x00565ed8: jal 0x577650
    /* nop */                                                   // 0x00565edc: nop 
    v0 = g_0024b38c;  // Global at 0x0024b38c (gp-0x5d64)       // 0x00565ee0: lbu $v0, -0x5d64($gp)
    if (v0 == 0) goto label_0x565ef0;                           // 0x00565ee4: beqz $v0, 0x565ef0
    v0 = 3;                                                     // 0x00565ee8: addiu $v0, $zero, 3
    g_0024b38c = v0;  // Global at 0x0024b38c (gp-0x5d64)       // 0x00565eec: sb $v0, -0x5d64($gp)
label_0x565ef0:
    func_00577330();  // 577330                                 // 0x00565ef0: jal 0x577330
    /* nop */                                                   // 0x00565ef4: nop 
    a1 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x00565ef8: lw $a1, -0x5d94($gp)
    v1 = 5;                                                     // 0x00565efc: addiu $v1, $zero, 5
    a0 = *(uint8_t*)((a1) + 0x2e);                              // 0x00565f00: lbu $a0, 0x2e($a1)
    if (a0 == v1) goto label_0x565f48;                          // 0x00565f04: beq $a0, $v1, 0x565f48
    v1 = 2;                                                     // 0x00565f08: addiu $v1, $zero, 2
    if (a0 == 0) goto label_0x565f1c;                           // 0x00565f0c: beqz $a0, 0x565f1c
    /* nop */                                                   // 0x00565f10: nop 
    goto label_0x565f58;                                        // 0x00565f14: b 0x565f58
    v1 = g_0024b324;  // Global at 0x0024b324 (gp-0x5dcc)       // 0x00565f18: lb $v1, -0x5dcc($gp)
label_0x565f1c:
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00565f1c: lw $v1, -0x5d98($gp)
    at = 7 << 16;                                               // 0x00565f20: lui $at, 7
    a1 = 3;                                                     // 0x00565f24: addiu $a1, $zero, 3
    a0 = 2;                                                     // 0x00565f28: addiu $a0, $zero, 2
    at = v1 + at;                                               // 0x00565f2c: addu $at, $v1, $at
    *(uint32_t*)((at) + -0x6fe4) = a1;                          // 0x00565f30: sw $a1, -0x6fe4($at)
    v1 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x00565f34: lw $v1, -0x5d94($gp)
    *(uint8_t*)((v1) + 1) = a0;                                 // 0x00565f38: sb $a0, 1($v1)
    v1 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x00565f3c: lw $v1, -0x5d94($gp)
    goto label_0x565f54;                                        // 0x00565f40: b 0x565f54
    *(uint8_t*)((v1) + 2) = 0;                                  // 0x00565f44: sb $zero, 2($v1)
label_0x565f48:
    *(uint8_t*)((a1) + 1) = v1;                                 // 0x00565f48: sb $v1, 1($a1)
    v1 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x00565f4c: lw $v1, -0x5d94($gp)
    *(uint8_t*)((v1) + 2) = 0;                                  // 0x00565f50: sb $zero, 2($v1)
label_0x565f54:
    v1 = g_0024b324;  // Global at 0x0024b324 (gp-0x5dcc)       // 0x00565f54: lb $v1, -0x5dcc($gp)
label_0x565f58:
    a0 = 1;                                                     // 0x00565f58: addiu $a0, $zero, 1
    if (v1 == 0) goto label_0x565f6c;                           // 0x00565f5c: beqz $v1, 0x565f6c
    g_0024b320 = a0;  // Global at 0x0024b320 (gp-0x5dd0)       // 0x00565f60: sw $a0, -0x5dd0($gp)
    v1 = -0x64;                                                 // 0x00565f64: addiu $v1, $zero, -0x64
    g_0024b320 = v1;  // Global at 0x0024b320 (gp-0x5dd0)       // 0x00565f68: sw $v1, -0x5dd0($gp)
label_0x565f6c:
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00565f6c: lw $v1, -0x5d98($gp)
    at = 6 << 16;                                               // 0x00565f70: lui $at, 6
    at = v1 + at;                                               // 0x00565f74: addu $at, $v1, $at
    v1 = *(uint8_t*)((at) + 0xdc8);                             // 0x00565f78: lbu $v1, 0xdc8($at)
    if (v1 == 0) goto label_0x565f8c;                           // 0x00565f7c: beqz $v1, 0x565f8c
    a0 = -0x64;                                                 // 0x00565f80: addiu $a0, $zero, -0x64
    func_0056dba0();  // 56dba0                                 // 0x00565f84: jal 0x56dba0
    /* nop */                                                   // 0x00565f88: nop 
label_0x565f8c:
    ra = *(int64_t*)(sp);                                       // 0x00565f8c: ld $ra, 0($sp)
    return;                                                     // 0x00565f90: jr $ra
    sp = sp + 0x10;                                             // 0x00565f94: addiu $sp, $sp, 0x10
}