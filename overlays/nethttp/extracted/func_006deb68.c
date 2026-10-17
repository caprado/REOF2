void func_006deb68() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006deb68: addiu $sp, $sp, -0x30
    *(uint64_t*)(sp) = s0;                                      // 0x006deb6c: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006deb70: sd $ra, 0x20($sp)
    s0 = a0;                                                    // 0x006deb74: move $s0, $a0
    if (s0 >= 0) goto label_0x6deb8c;                           // 0x006deb78: bgez $s0, 0x6deb8c
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006deb7c: sd $s1, 0x10($sp)
    v0 = 0x71 << 16;                                            // 0x006deb80: lui $v0, 0x71
    goto label_0x6dec10;                                        // 0x006deb84: b 0x6dec10
    s0 = 0x0070c5c0;  // v0 + -0x3a40                           // 0x006deb88: addiu $s0, $v0, -0x3a40
label_0x6deb8c:
    v0 = (s0 < 0x1b) ? 1 : 0;                                   // 0x006deb8c: slti $v0, $s0, 0x1b
    if (v0 == 0) goto label_0x6debac;                           // 0x006deb90: beqz $v0, 0x6debac
    v0 = 0x70 << 16;                                            // 0x006deb94: lui $v0, 0x70
    v1 = s0 << 2;                                               // 0x006deb98: sll $v1, $s0, 2
    v0 = 0x00707610;  // v0 + 0x7610                            // 0x006deb9c: addiu $v0, $v0, 0x7610
    v1 = v1 + v0;                                               // 0x006deba0: addu $v1, $v1, $v0
    goto label_0x6dec10;                                        // 0x006deba4: b 0x6dec10
    s0 = *(int32_t*)(v1);                                       // 0x006deba8: lw $s0, 0($v1)
label_0x6debac:
    s1 = 0x71 << 16;                                            // 0x006debac: lui $s1, 0x71
    a0 = 9;                                                     // 0x006debb0: addiu $a0, $zero, 9
    a1 = 0x18;                                                  // 0x006debb4: addiu $a1, $zero, 0x18
    a2 = 0x0070c598;  // s1 + -0x3a68                           // 0x006debb8: addiu $a2, $s1, -0x3a68
    func_006dec68();  // 6dec68                                 // 0x006debbc: jal 0x6dec68
    a3 = 0xda;                                                  // 0x006debc0: addiu $a3, $zero, 0xda
    v1 = 0x70 << 16;                                            // 0x006debc4: lui $v1, 0x70
    a0 = g_0070767c;  // Global at 0x0070767c                   // 0x006debc8: lw $a0, 0x767c($v1)
    if (a0 == 0) goto label_0x6debe4;                           // 0x006debcc: beqz $a0, 0x6debe4
    v0 = s0 + -0x1b;                                            // 0x006debd0: addiu $v0, $s0, -0x1b
    v1 = *(int32_t*)(a0);                                       // 0x006debd4: lw $v1, 0($a0)
    v0 = (v0 < v1) ? 1 : 0;                                     // 0x006debd8: slt $v0, $v0, $v1
    if (v0 != 0) { v1 = *(int32_t*)((a0) + 4); goto label_0x6debf0; }  // 0x006debdc: bnezl $v0, 0x6debf0
    /* (delay slot executed only when the branch above is taken) */  // 0x006debe0: lw $v1, 4($a0)
label_0x6debe4:
    v0 = 0x71 << 16;                                            // 0x006debe4: lui $v0, 0x71
    goto label_0x6debfc;                                        // 0x006debe8: b 0x6debfc
    s0 = 0x0070c5c0;  // v0 + -0x3a40                           // 0x006debec: addiu $s0, $v0, -0x3a40
label_0x6debf0:
    v0 = s0 << 2;                                               // 0x006debf0: sll $v0, $s0, 2
    v0 = v0 + v1;                                               // 0x006debf4: addu $v0, $v0, $v1
    s0 = *(int32_t*)((v0) + -0x6c);                             // 0x006debf8: lw $s0, -0x6c($v0)
label_0x6debfc:
    a2 = 0x0070c598;  // s1 + -0x3a68                           // 0x006debfc: addiu $a2, $s1, -0x3a68
    a0 = 0xa;                                                   // 0x006dec00: addiu $a0, $zero, 0xa
    a1 = 0x18;                                                  // 0x006dec04: addiu $a1, $zero, 0x18
    func_006dec68();  // 6dec68                                 // 0x006dec08: jal 0x6dec68
    a3 = 0xe0;                                                  // 0x006dec0c: addiu $a3, $zero, 0xe0
label_0x6dec10:
    v0 = s0;                                                    // 0x006dec10: move $v0, $s0
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006dec14: ld $ra, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006dec18: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006dec1c: ld $s0, 0($sp)
    return;                                                     // 0x006dec20: jr $ra
    sp = sp + 0x30;                                             // 0x006dec24: addiu $sp, $sp, 0x30
}