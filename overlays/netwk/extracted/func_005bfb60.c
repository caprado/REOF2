void func_005bfb60() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x005bfb60: addiu $sp, $sp, -0x70
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x005bfb64: sd $ra, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x005bfb68: sq $s5, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x005bfb6c: sq $s4, 0x40($sp)
    s5 = a3;                                                    // 0x005bfb70: move $s5, $a3
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x005bfb74: sq $s3, 0x30($sp)
    s4 = t0;                                                    // 0x005bfb78: move $s4, $t0
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005bfb7c: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005bfb80: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x005bfb84: move $s2, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x005bfb88: sq $s0, 0($sp)
    s1 = a1;                                                    // 0x005bfb8c: move $s1, $a1
    if (s5 != 0) goto label_0x5bfc40;                           // 0x005bfb90: bnez $s5, 0x5bfc40
    s0 = a2;                                                    // 0x005bfb94: move $s0, $a2
    if (s4 != 0) goto label_0x5bfbe4;                           // 0x005bfb98: bnez $s4, 0x5bfbe4
    s3 = 0;                                                     // 0x005bfb9c: move $s3, $zero
    goto label_0x5bfbc8;                                        // 0x005bfba0: b 0x5bfbc8
    a0 = s2;                                                    // 0x005bfba4: move $a0, $s2
label_0x5bfba8:
    /* nop */                                                   // 0x005bfba8: nop 
    /* nop */                                                   // 0x005bfbac: nop 
    /* nop */                                                   // 0x005bfbb0: nop 
    /* nop */                                                   // 0x005bfbb4: nop 
    /* nop */                                                   // 0x005bfbb8: nop 
    /* nop */                                                   // 0x005bfbbc: nop 
    /* nop */                                                   // 0x005bfbc0: nop 
    a0 = s2;                                                    // 0x005bfbc4: move $a0, $s2
label_0x5bfbc8:
    a1 = s1;                                                    // 0x005bfbc8: move $a1, $s1
    func_0011c438();  // 11c438                                 // 0x005bfbcc: jal 0x11c438
    a2 = s0;                                                    // 0x005bfbd0: move $a2, $s0
    if (v0 < 0) goto label_0x5bfba8;                            // 0x005bfbd4: bltz $v0, 0x5bfba8
    /* nop */                                                   // 0x005bfbd8: nop 
    goto label_0x5bfce8;                                        // 0x005bfbdc: b 0x5bfce8
    /* nop */                                                   // 0x005bfbe0: nop 
label_0x5bfbe4:
    goto label_0x5bfc30;                                        // 0x005bfbe4: b 0x5bfc30
    v1 = (s3 < s4) ? 1 : 0;                                     // 0x005bfbe8: slt $v1, $s3, $s4
label_0x5bfbec:
    a1 = s1;                                                    // 0x005bfbec: move $a1, $s1
    func_0011c438();  // 11c438                                 // 0x005bfbf0: jal 0x11c438
    a2 = s0;                                                    // 0x005bfbf4: move $a2, $s0
    at = (v0 < 0) ? 1 : 0;                                      // 0x005bfbf8: slt $at, $v0, $zero
    if (at != 0) goto label_0x5bfc0c;                           // 0x005bfbfc: bnez $at, 0x5bfc0c
    /* nop */                                                   // 0x005bfc00: nop 
    goto label_0x5bfcec;                                        // 0x005bfc04: b 0x5bfcec
    ra = *(int64_t*)((sp) + 0x60);                              // 0x005bfc08: ld $ra, 0x60($sp)
label_0x5bfc0c:
    /* nop */                                                   // 0x005bfc0c: nop 
    /* nop */                                                   // 0x005bfc10: nop 
    /* nop */                                                   // 0x005bfc14: nop 
    /* nop */                                                   // 0x005bfc18: nop 
    /* nop */                                                   // 0x005bfc1c: nop 
    /* nop */                                                   // 0x005bfc20: nop 
    /* nop */                                                   // 0x005bfc24: nop 
    s3 = s3 + 1;                                                // 0x005bfc28: addiu $s3, $s3, 1
    v1 = (s3 < s4) ? 1 : 0;                                     // 0x005bfc2c: slt $v1, $s3, $s4
label_0x5bfc30:
    if (v1 != 0) goto label_0x5bfbec;                           // 0x005bfc30: bnez $v1, 0x5bfbec
    a0 = s2;                                                    // 0x005bfc34: move $a0, $s2
    goto label_0x5bfce8;                                        // 0x005bfc38: b 0x5bfce8
    /* nop */                                                   // 0x005bfc3c: nop 
label_0x5bfc40:
    if (s4 != 0) goto label_0x5bfc90;                           // 0x005bfc40: bnez $s4, 0x5bfc90
    s3 = 0;                                                     // 0x005bfc44: move $s3, $zero
    goto label_0x5bfc70;                                        // 0x005bfc48: b 0x5bfc70
    a0 = s2;                                                    // 0x005bfc4c: move $a0, $s2
label_0x5bfc50:
    /* nop */                                                   // 0x005bfc50: nop 
    /* nop */                                                   // 0x005bfc54: nop 
    /* nop */                                                   // 0x005bfc58: nop 
    /* nop */                                                   // 0x005bfc5c: nop 
    /* nop */                                                   // 0x005bfc60: nop 
    /* nop */                                                   // 0x005bfc64: nop 
    /* nop */                                                   // 0x005bfc68: nop 
    a0 = s2;                                                    // 0x005bfc6c: move $a0, $s2
label_0x5bfc70:
    a1 = s1;                                                    // 0x005bfc70: move $a1, $s1
    a2 = s0;                                                    // 0x005bfc74: move $a2, $s0
    func_0011c458();  // 11c458                                 // 0x005bfc78: jal 0x11c458
    a3 = s5;                                                    // 0x005bfc7c: move $a3, $s5
    if (v0 < 0) goto label_0x5bfc50;                            // 0x005bfc80: bltz $v0, 0x5bfc50
    /* nop */                                                   // 0x005bfc84: nop 
    goto label_0x5bfce8;                                        // 0x005bfc88: b 0x5bfce8
    /* nop */                                                   // 0x005bfc8c: nop 
label_0x5bfc90:
    goto label_0x5bfce0;                                        // 0x005bfc90: b 0x5bfce0
    v1 = (s3 < s4) ? 1 : 0;                                     // 0x005bfc94: slt $v1, $s3, $s4
label_0x5bfc98:
    a1 = s1;                                                    // 0x005bfc98: move $a1, $s1
    a2 = s0;                                                    // 0x005bfc9c: move $a2, $s0
    func_0011c458();  // 11c458                                 // 0x005bfca0: jal 0x11c458
    a3 = s5;                                                    // 0x005bfca4: move $a3, $s5
    at = (v0 < 0) ? 1 : 0;                                      // 0x005bfca8: slt $at, $v0, $zero
    if (at != 0) goto label_0x5bfcbc;                           // 0x005bfcac: bnez $at, 0x5bfcbc
    /* nop */                                                   // 0x005bfcb0: nop 
    goto label_0x5bfce8;                                        // 0x005bfcb4: b 0x5bfce8
    /* nop */                                                   // 0x005bfcb8: nop 
label_0x5bfcbc:
    /* nop */                                                   // 0x005bfcbc: nop 
    /* nop */                                                   // 0x005bfcc0: nop 
    /* nop */                                                   // 0x005bfcc4: nop 
    /* nop */                                                   // 0x005bfcc8: nop 
    /* nop */                                                   // 0x005bfccc: nop 
    /* nop */                                                   // 0x005bfcd0: nop 
    /* nop */                                                   // 0x005bfcd4: nop 
    s3 = s3 + 1;                                                // 0x005bfcd8: addiu $s3, $s3, 1
    v1 = (s3 < s4) ? 1 : 0;                                     // 0x005bfcdc: slt $v1, $s3, $s4
label_0x5bfce0:
    if (v1 != 0) goto label_0x5bfc98;                           // 0x005bfce0: bnez $v1, 0x5bfc98
    a0 = s2;                                                    // 0x005bfce4: move $a0, $s2
label_0x5bfce8:
    ra = *(int64_t*)((sp) + 0x60);                              // 0x005bfce8: ld $ra, 0x60($sp)
label_0x5bfcec:
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x005bfcec: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x005bfcf0: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x005bfcf4: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005bfcf8: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005bfcfc: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005bfd00: lq $s0, 0($sp)
    return;                                                     // 0x005bfd04: jr $ra
    sp = sp + 0x70;                                             // 0x005bfd08: addiu $sp, $sp, 0x70
}