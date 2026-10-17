void func_005851b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005851b0: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x005851b4: sd $ra, 0($sp)
    a1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x005851b8: lw $a1, -0x5d74($gp)
    v1 = *(uint8_t*)((a1) + 0x4e4);                             // 0x005851bc: lbu $v1, 0x4e4($a1)
    at = ((unsigned)v1 < (unsigned)8) ? 1 : 0;                  // 0x005851c0: sltiu $at, $v1, 8
    if (at == 0) goto label_0x58530c;                           // 0x005851c4: beqz $at, 0x58530c
    /* nop */                                                   // 0x005851c8: nop 
    a0 = 0x5f << 16;                                            // 0x005851cc: lui $a0, 0x5f
    v1 = v1 << 2;                                               // 0x005851d0: sll $v1, $v1, 2
    a0 = 0x005f3a70;  // a0 + 0x3a70                            // 0x005851d4: addiu $a0, $a0, 0x3a70
    v1 = v1 + a0;                                               // 0x005851d8: addu $v1, $v1, $a0
    v1 = *(int32_t*)(v1);                                       // 0x005851dc: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x005851e0: jr $v1
    /* nop */                                                   // 0x005851e4: nop 
    v0 = *(uint16_t*)((a1) + 0x4e6);                            // 0x005851e8: lhu $v0, 0x4e6($a1)
    if (v0 == 0) goto label_0x585200;                           // 0x005851ec: beqz $v0, 0x585200
    t0 = 0x10;                                                  // 0x005851f0: daddiu $t0, $zero, 0x10
    goto label_0x585270;                                        // 0x005851f4: b 0x585270
    t0 = v0 & 0xffff;                                           // 0x005851f8: andi $t0, $v0, 0xffff
    t0 = 0x10;                                                  // 0x005851fc: daddiu $t0, $zero, 0x10
label_0x585200:
    goto label_0x585274;                                        // 0x00585200: b 0x585274
    a0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00585204: lw $a0, -0x5d74($gp)
    v0 = *(uint16_t*)((a1) + 0x4e6);                            // 0x00585208: lhu $v0, 0x4e6($a1)
    if (v0 == 0) goto label_0x585220;                           // 0x0058520c: beqz $v0, 0x585220
    a0 = a1 + 0x3e4;                                            // 0x00585210: addiu $a0, $a1, 0x3e4
    goto label_0x585270;                                        // 0x00585214: b 0x585270
    t0 = v0 & 0xffff;                                           // 0x00585218: andi $t0, $v0, 0xffff
    a0 = a1 + 0x3e4;                                            // 0x0058521c: addiu $a0, $a1, 0x3e4
label_0x585220:
    func_0010ae00();  // 10ae00                                 // 0x00585220: jal 0x10ae00
    /* nop */                                                   // 0x00585224: nop 
    goto label_0x585270;                                        // 0x00585228: b 0x585270
    t0 = v0 & 0xffff;                                           // 0x0058522c: andi $t0, $v0, 0xffff
    v0 = *(int8_t*)((a1) + 0x186);                              // 0x00585230: lb $v0, 0x186($a1)
    if (v0 != 0) goto label_0x58525c;                           // 0x00585234: bnez $v0, 0x58525c
    /* nop */                                                   // 0x00585238: nop 
    at = 1 << 16;                                               // 0x0058523c: lui $at, 1
    at = a1 + at;                                               // 0x00585240: addu $at, $a1, $at
    v0 = *(uint8_t*)((at) + -0x1695);                           // 0x00585244: lbu $v0, -0x1695($at)
    if (v0 != 0) goto label_0x58525c;                           // 0x00585248: bnez $v0, 0x58525c
    /* nop */                                                   // 0x0058524c: nop 
    a0 = a1 + 0x2e4;                                            // 0x00585250: addiu $a0, $a1, 0x2e4
    func_00571930();  // 571930                                 // 0x00585254: jal 0x571930
    a1 = a1 + 0x3e4;                                            // 0x00585258: addiu $a1, $a1, 0x3e4
label_0x58525c:
    v0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0058525c: lw $v0, -0x5d74($gp)
    goto label_0x585270;                                        // 0x00585260: b 0x585270
    t0 = *(uint16_t*)((v0) + 0x6ec);                            // 0x00585264: lhu $t0, 0x6ec($v0)
    goto label_0x585310;                                        // 0x00585268: b 0x585310
    ra = *(int64_t*)(sp);                                       // 0x0058526c: ld $ra, 0($sp)
label_0x585270:
    a0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00585270: lw $a0, -0x5d74($gp)
label_0x585274:
    at = 1 << 16;                                               // 0x00585274: lui $at, 1
    at = a0 + at;                                               // 0x00585278: addu $at, $a0, $at
    v0 = *(uint8_t*)((at) + -0x276e);                           // 0x0058527c: lbu $v0, -0x276e($at)
    if (v0 == 0) goto label_0x58529c;                           // 0x00585280: beqz $v0, 0x58529c
    at = 0 | 0xd8bc;                                            // 0x00585284: ori $at, $zero, 0xd8bc
    func_00589a00();  // 589a00                                 // 0x00585288: jal 0x589a00
    a0 = t0;                                                    // 0x0058528c: move $a0, $t0
    goto label_0x58530c;                                        // 0x00585290: b 0x58530c
    /* nop */                                                   // 0x00585294: nop 
    at = 0 | 0xd8bc;                                            // 0x00585298: ori $at, $zero, 0xd8bc
label_0x58529c:
    v1 = *(uint16_t*)((a0) + 0x12);                             // 0x0058529c: lhu $v1, 0x12($a0)
    a2 = a0 + at;                                               // 0x005852a0: addu $a2, $a0, $at
    at = 0 | 0xd8c0;                                            // 0x005852a4: ori $at, $zero, 0xd8c0
    v0 = *(uint16_t*)(a2);                                      // 0x005852a8: lhu $v0, 0($a2)
    a3 = a0 + at;                                               // 0x005852ac: addu $a3, $a0, $at
    at = 1 << 16;                                               // 0x005852b0: lui $at, 1
    at = a0 + at;                                               // 0x005852b4: addu $at, $a0, $at
    a1 = *(uint16_t*)((at) + -0x2742);                          // 0x005852b8: lhu $a1, -0x2742($at)
    v0 = v1 + v0;                                               // 0x005852bc: addu $v0, $v1, $v0
    func_00584c90();  // 584c90                                 // 0x005852c0: jal 0x584c90
    a0 = v0 & 0xffff;                                           // 0x005852c4: andi $a0, $v0, 0xffff
    a2 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x005852c8: lw $a2, -0x5d74($gp)
    v1 = -0xa;                                                  // 0x005852cc: addiu $v1, $zero, -0xa
    a0 = *(int8_t*)((a2) + 0x186);                              // 0x005852d0: lb $a0, 0x186($a2)
    if (a0 != v1) goto label_0x58530c;                          // 0x005852d4: bne $a0, $v1, 0x58530c
    /* nop */                                                   // 0x005852d8: nop 
    at = 1 << 16;                                               // 0x005852dc: lui $at, 1
    v1 = *(uint16_t*)((a2) + 0x182);                            // 0x005852e0: lhu $v1, 0x182($a2)
    at = a2 + at;                                               // 0x005852e4: addu $at, $a2, $at
    a1 = *(uint16_t*)((at) + -0x273c);                          // 0x005852e8: lhu $a1, -0x273c($at)
    at = 1 << 16;                                               // 0x005852ec: lui $at, 1
    at = a2 + at;                                               // 0x005852f0: addu $at, $a2, $at
    a0 = *(uint16_t*)((at) + -0x2740);                          // 0x005852f4: lhu $a0, -0x2740($at)
    a0 = a1 + a0;                                               // 0x005852f8: addu $a0, $a1, $a0
    at = (v1 < a0) ? 1 : 0;                                     // 0x005852fc: slt $at, $v1, $a0
    if (at == 0) goto label_0x58530c;                           // 0x00585300: beqz $at, 0x58530c
    a3 = a2 + 0x182;                                            // 0x00585304: addiu $a3, $a2, 0x182
    *(uint16_t*)(a3) = a0;                                      // 0x00585308: sh $a0, 0($a3)
label_0x58530c:
    ra = *(int64_t*)(sp);                                       // 0x0058530c: ld $ra, 0($sp)
label_0x585310:
    return;                                                     // 0x00585310: jr $ra
    sp = sp + 0x10;                                             // 0x00585314: addiu $sp, $sp, 0x10
}