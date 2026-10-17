void func_00672f50() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x00672f50: addiu $sp, $sp, -0x80
    v1 = 0x49 << 16;                                            // 0x00672f54: lui $v1, 0x49
    *(uint64_t*)((sp) + 0x70) = ra;                             // 0x00672f58: sd $ra, 0x70($sp)
    at = 0x49 << 16;                                            // 0x00672f5c: lui $at, 0x49
    *(vec128_t*)((sp) + 0x60) = s6;                             // 0x00672f60: sq $s6, 0x60($sp)
    v1 = 0x00491218;  // v1 + 0x1218                            // 0x00672f64: addiu $v1, $v1, 0x1218
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x00672f68: sq $s5, 0x50($sp)
    v0 = -1;                                                    // 0x00672f6c: addiu $v0, $zero, -1
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x00672f70: sq $s4, 0x40($sp)
    s6 = 0;                                                     // 0x00672f74: move $s6, $zero
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x00672f78: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00672f7c: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00672f80: sq $s1, 0x10($sp)
    s2 = 0;                                                     // 0x00672f84: move $s2, $zero
    *(vec128_t*)(sp) = s0;                                      // 0x00672f88: sq $s0, 0($sp)
    s5 = *(int32_t*)(a0);                                       // 0x00672f8c: lw $s5, 0($a0)
    s0 = 1;                                                     // 0x00672f90: addiu $s0, $zero, 1
    s3 = *(int32_t*)((a0) + 4);                                 // 0x00672f94: lw $s3, 4($a0)
    s4 = *(int32_t*)((a0) + 8);                                 // 0x00672f98: lw $s4, 8($a0)
    a0 = g_00491291;  // Global at 0x00491291                   // 0x00672f9c: lbu $a0, 0x1291($at)
    a0 = a0 << 2;                                               // 0x00672fa0: sll $a0, $a0, 2
    a0 = v1 + a0;                                               // 0x00672fa4: addu $a0, $v1, $a0
    v1 = *(int32_t*)(a0);                                       // 0x00672fa8: lw $v1, 0($a0)
    v1 = v1 + 1;                                                // 0x00672fac: addiu $v1, $v1, 1
    if (s5 != v0) goto label_0x672fcc;                          // 0x00672fb0: bne $s5, $v0, 0x672fcc
    *(uint32_t*)(a0) = v1;                                      // 0x00672fb4: sw $v1, 0($a0)
    v0 = g_0024afcc;  // Global at 0x0024afcc (gp-0x6124)       // 0x00672fb8: lw $v0, -0x6124($gp)
    if (s3 != v0) goto label_0x673070;                          // 0x00672fbc: bne $s3, $v0, 0x673070
    v1 = 1;                                                     // 0x00672fc0: addiu $v1, $zero, 1
    goto label_0x67306c;                                        // 0x00672fc4: b 0x67306c
    s2 = s0;                                                    // 0x00672fc8: move $s2, $s0
label_0x672fcc:
    at = ((unsigned)s3 < (unsigned)7) ? 1 : 0;                  // 0x00672fcc: sltiu $at, $s3, 7
    if (at != 0) goto label_0x672fe4;                           // 0x00672fd0: bnez $at, 0x672fe4
    v0 = 6;                                                     // 0x00672fd4: addiu $v0, $zero, 6
    s3 = s3 + -6;                                               // 0x00672fd8: addiu $s3, $s3, -6
    s0 = 0;                                                     // 0x00672fdc: move $s0, $zero
    s6 = 1;                                                     // 0x00672fe0: addiu $s6, $zero, 1
label_0x672fe4:
    if (s3 != v0) goto label_0x672ff0;                          // 0x00672fe4: bne $s3, $v0, 0x672ff0
    s1 = 0;                                                     // 0x00672fe8: move $s1, $zero
    s3 = g_0024afcc;  // Global at 0x0024afcc (gp-0x6124)       // 0x00672fec: lw $s3, -0x6124($gp)
label_0x672ff0:
    goto label_0x673040;                                        // 0x00672ff0: b 0x673040
    v0 = g_0024afcc;  // Global at 0x0024afcc (gp-0x6124)       // 0x00672ff4: lw $v0, -0x6124($gp)
label_0x672ff8:
    v0 = 0x48 << 16;                                            // 0x00672ff8: lui $v0, 0x48
    v1 = v1 + s1;                                               // 0x00672ffc: addu $v1, $v1, $s1
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x00673000: addiu $v0, $v0, -0x42d0
    v1 = v1 << 8;                                               // 0x00673004: sll $v1, $v1, 8
    a0 = v0 + v1;                                               // 0x00673008: addu $a0, $v0, $v1
    v0 = *(uint16_t*)((a0) + 0x1e2);                            // 0x0067300c: lhu $v0, 0x1e2($a0)
    if (s5 != v0) goto label_0x673038;                          // 0x00673010: bne $s5, $v0, 0x673038
    a1 = 0;                                                     // 0x00673014: move $a1, $zero
    func_00639f10();  // 639f10                                 // 0x00673018: jal 0x639f10
    /* nop */                                                   // 0x0067301c: nop 
    v0 = v0 & 0xff;                                             // 0x00673020: andi $v0, $v0, 0xff
    if (v0 != 0) goto label_0x673034;                           // 0x00673024: bnez $v0, 0x673034
    /* nop */                                                   // 0x00673028: nop 
    goto label_0x673038;                                        // 0x0067302c: b 0x673038
    s2 = s2 + s0;                                               // 0x00673030: addu $s2, $s2, $s0
label_0x673034:
    s2 = s2 + s6;                                               // 0x00673034: addu $s2, $s2, $s6
label_0x673038:
    s1 = s1 + 1;                                                // 0x00673038: addiu $s1, $s1, 1
    v0 = g_0024afcc;  // Global at 0x0024afcc (gp-0x6124)       // 0x0067303c: lw $v0, -0x6124($gp)
label_0x673040:
    v0 = ((unsigned)s1 < (unsigned)v0) ? 1 : 0;                 // 0x00673040: sltu $v0, $s1, $v0
    if (v0 != 0) goto label_0x672ff8;                           // 0x00673044: bnez $v0, 0x672ff8
    v1 = s1 << 4;                                               // 0x00673048: sll $v1, $s1, 4
    v0 = 5;                                                     // 0x0067304c: addiu $v0, $zero, 5
    if (s3 == v0) goto label_0x67306c;                          // 0x00673050: beq $s3, $v0, 0x67306c
    /* nop */                                                   // 0x00673054: nop 
    if (s3 == s2) goto label_0x673068;                          // 0x00673058: beq $s3, $s2, 0x673068
    /* nop */                                                   // 0x0067305c: nop 
    goto label_0x67306c;                                        // 0x00673060: b 0x67306c
    s2 = 0;                                                     // 0x00673064: move $s2, $zero
label_0x673068:
    s2 = 1;                                                     // 0x00673068: addiu $s2, $zero, 1
label_0x67306c:
    v1 = 1;                                                     // 0x0067306c: addiu $v1, $zero, 1
label_0x673070:
    if (s4 != v1) goto label_0x673080;                          // 0x00673070: bne $s4, $v1, 0x673080
    v0 = 0;                                                     // 0x00673074: move $v0, $zero
    if (s2 == 0) goto label_0x673090;                           // 0x00673078: beqz $s2, 0x673090
    /* nop */                                                   // 0x0067307c: nop 
label_0x673080:
    if (s4 != 0) goto label_0x67309c;                           // 0x00673080: bnez $s4, 0x67309c
    /* nop */                                                   // 0x00673084: nop 
    if (s2 == 0) goto label_0x67309c;                           // 0x00673088: beqz $s2, 0x67309c
    /* nop */                                                   // 0x0067308c: nop 
label_0x673090:
    func_0066be60();  // 66be60                                 // 0x00673090: jal 0x66be60
    /* nop */                                                   // 0x00673094: nop 
    v0 = 2;                                                     // 0x00673098: addiu $v0, $zero, 2
label_0x67309c:
    ra = *(int64_t*)((sp) + 0x70);                              // 0x0067309c: ld $ra, 0x70($sp)
    s6 = *(vec128_t*)((sp) + 0x60);                             // 0x006730a0: lq $s6, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x006730a4: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x006730a8: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x006730ac: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x006730b0: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006730b4: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006730b8: lq $s0, 0($sp)
    return;                                                     // 0x006730bc: jr $ra
    sp = sp + 0x80;                                             // 0x006730c0: addiu $sp, $sp, 0x80
}