void func_00703860() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00703860: addiu $sp, $sp, -0x10
    v1 = 0x800 << 16;                                           // 0x00703864: lui $v1, 0x800
    *(uint64_t*)(sp) = ra;                                      // 0x00703868: sd $ra, 0($sp)
    a1 = *(int32_t*)((a0) + 0xbb8);                             // 0x0070386c: lw $a1, 0xbb8($a0)
    a1 = a1 | 0x4000;                                           // 0x00703870: ori $a1, $a1, 0x4000
    *(uint32_t*)((a0) + 0xbb8) = a1;                            // 0x00703874: sw $a1, 0xbb8($a0)
    a1 = *(int32_t*)((a0) + 0xbb8);                             // 0x00703878: lw $a1, 0xbb8($a0)
    v1 = a1 & v1;                                               // 0x0070387c: and $v1, $a1, $v1
    if (v1 != 0) goto label_0x7038b4;                           // 0x00703880: bnez $v1, 0x7038b4
    /* nop */                                                   // 0x00703884: nop 
    v1 = *(uint8_t*)((a0) + 0xfd3);                             // 0x00703888: lbu $v1, 0xfd3($a0)
    if (v1 == 0) goto label_0x7038a8;                           // 0x0070388c: beqz $v1, 0x7038a8
    /* nop */                                                   // 0x00703890: nop 
    *(uint8_t*)((a0) + 8) = 0;                                  // 0x00703894: sb $zero, 8($a0)
    *(uint8_t*)((a0) + 9) = 0;                                  // 0x00703898: sb $zero, 9($a0)
    *(uint8_t*)((a0) + 0xa) = 0;                                // 0x0070389c: sb $zero, 0xa($a0)
    *(uint8_t*)((a0) + 0xb) = 0;                                // 0x007038a0: sb $zero, 0xb($a0)
    *(uint8_t*)((a0) + 0xfd4) = 0;                              // 0x007038a4: sb $zero, 0xfd4($a0)
label_0x7038a8:
    *(uint8_t*)((a0) + 0xfd3) = 0;                              // 0x007038a8: sb $zero, 0xfd3($a0)
    v1 = 1;                                                     // 0x007038ac: addiu $v1, $zero, 1
    *(uint8_t*)((a0) + 1) = v1;                                 // 0x007038b0: sb $v1, 1($a0)
label_0x7038b4:
    at = 0x49 << 16;                                            // 0x007038b4: lui $at, 0x49
    v1 = g_0048fe74;  // Global at 0x0048fe74                   // 0x007038b8: lw $v1, -0x18c($at)
    v1 = v1 & 0x400;                                            // 0x007038bc: andi $v1, $v1, 0x400
    if (v1 == 0) goto label_0x7038d8;                           // 0x007038c0: beqz $v1, 0x7038d8
    /* nop */                                                   // 0x007038c4: nop 
    func_00703840();  // 703840                                 // 0x007038c8: jal 0x703840
    /* nop */                                                   // 0x007038cc: nop 
    func_00703a60();  // 703a60                                 // 0x007038d0: jal 0x703a60
    /* nop */                                                   // 0x007038d4: nop 
label_0x7038d8:
    ra = *(int64_t*)(sp);                                       // 0x007038d8: ld $ra, 0($sp)
    return;                                                     // 0x007038dc: jr $ra
    sp = sp + 0x10;                                             // 0x007038e0: addiu $sp, $sp, 0x10
}