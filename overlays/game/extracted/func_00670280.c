void func_00670280() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00670280: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x00670284: sd $ra, 0($sp)
    a2 = *(uint8_t*)((a0) + 4);                                 // 0x00670288: lbu $a2, 4($a0)
    a1 = *(uint8_t*)((a0) + 8);                                 // 0x0067028c: lbu $a1, 8($a0)
    a0 = *(uint8_t*)(a0);                                       // 0x00670290: lbu $a0, 0($a0)
    if (a0 < 0) goto label_0x6702ac;                            // 0x00670294: bltz $a0, 0x6702ac
    v0 = 0;                                                     // 0x00670298: move $v0, $zero
    v0 = (a0 < 0x10) ? 1 : 0;                                   // 0x0067029c: slti $v0, $a0, 0x10
    if (v0 != 0) goto label_0x6702b4;                           // 0x006702a0: bnez $v0, 0x6702b4
    v1 = a2 & 0xff;                                             // 0x006702a4: andi $v1, $a2, 0xff
    v0 = 0;                                                     // 0x006702a8: move $v0, $zero
label_0x6702ac:
    goto label_0x670374;                                        // 0x006702ac: b 0x670374
    ra = *(int64_t*)(sp);                                       // 0x006702b0: ld $ra, 0($sp)
label_0x6702b4:
    if (v1 < 0) goto label_0x6702d4;                            // 0x006702b4: bltz $v1, 0x6702d4
    v0 = 0;                                                     // 0x006702b8: move $v0, $zero
    at = 0x39 << 16;                                            // 0x006702bc: lui $at, 0x39
    v0 = g_0039721c;  // Global at 0x0039721c                   // 0x006702c0: lh $v0, 0x721c($at)
    v0 = (v1 < v0) ? 1 : 0;                                     // 0x006702c4: slt $v0, $v1, $v0
    if (v0 != 0) goto label_0x6702dc;                           // 0x006702c8: bnez $v0, 0x6702dc
    /* nop */                                                   // 0x006702cc: nop 
    v0 = 0;                                                     // 0x006702d0: move $v0, $zero
label_0x6702d4:
    goto label_0x670370;                                        // 0x006702d4: b 0x670370
    /* nop */                                                   // 0x006702d8: nop 
label_0x6702dc:
    v1 = a1 & 0xff;                                             // 0x006702dc: andi $v1, $a1, 0xff
    if (v1 < 0) goto label_0x670300;                            // 0x006702e0: bltz $v1, 0x670300
    v0 = 0;                                                     // 0x006702e4: move $v0, $zero
    at = 0x39 << 16;                                            // 0x006702e8: lui $at, 0x39
    v0 = g_0039721e;  // Global at 0x0039721e                   // 0x006702ec: lh $v0, 0x721e($at)
    v0 = (v1 < v0) ? 1 : 0;                                     // 0x006702f0: slt $v0, $v1, $v0
    if (v0 != 0) goto label_0x670308;                           // 0x006702f4: bnez $v0, 0x670308
    /* nop */                                                   // 0x006702f8: nop 
    v0 = 0;                                                     // 0x006702fc: move $v0, $zero
label_0x670300:
    goto label_0x670370;                                        // 0x00670300: b 0x670370
    /* nop */                                                   // 0x00670304: nop 
label_0x670308:
    v1 = 0x39 << 16;                                            // 0x00670308: lui $v1, 0x39
    a3 = 0;                                                     // 0x0067030c: move $a3, $zero
    goto label_0x670358;                                        // 0x00670310: b 0x670358
    v1 = 0x00396e10;  // v1 + 0x6e10                            // 0x00670314: addiu $v1, $v1, 0x6e10
label_0x670318:
    v0 = *(int8_t*)(v1);                                        // 0x00670318: lb $v0, 0($v1)
    if (v0 == 0) goto label_0x67034c;                           // 0x0067031c: beqz $v0, 0x67034c
    v0 = a3 + 1;                                                // 0x00670320: addiu $v0, $a3, 1
    v0 = *(uint8_t*)((v1) + 2);                                 // 0x00670324: lbu $v0, 2($v1)
    if (v0 != a0) goto label_0x670348;                          // 0x00670328: bne $v0, $a0, 0x670348
    /* nop */                                                   // 0x0067032c: nop 
    *(uint8_t*)((v1) + 0x16) = a2;                              // 0x00670330: sb $a2, 0x16($v1)
    *(uint8_t*)((v1) + 0x17) = a1;                              // 0x00670334: sb $a1, 0x17($v1)
    func_0068be60();  // 68be60                                 // 0x00670338: jal 0x68be60
    a0 = *(uint8_t*)((v1) + 3);                                 // 0x0067033c: lbu $a0, 3($v1)
    goto label_0x670370;                                        // 0x00670340: b 0x670370
    v0 = 0;                                                     // 0x00670344: move $v0, $zero
label_0x670348:
    v0 = a3 + 1;                                                // 0x00670348: addiu $v0, $a3, 1
label_0x67034c:
    v1 = v1 + 0x40;                                             // 0x0067034c: addiu $v1, $v1, 0x40
    a3 = (int64_t)v0 << 0x30;                                   // 0x00670350: dsll32 $a3, $v0, 0x10
    a3 = (int64_t)a3 >> 0x30;                                   // 0x00670354: dsra32 $a3, $a3, 0x10
label_0x670358:
    v0 = (int64_t)a3 << 0x30;                                   // 0x00670358: dsll32 $v0, $a3, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x0067035c: dsra32 $v0, $v0, 0x10
    v0 = (v0 < 0x10) ? 1 : 0;                                   // 0x00670360: slti $v0, $v0, 0x10
    if (v0 != 0) goto label_0x670318;                           // 0x00670364: bnez $v0, 0x670318
    /* nop */                                                   // 0x00670368: nop 
    v0 = 0;                                                     // 0x0067036c: move $v0, $zero
label_0x670370:
    ra = *(int64_t*)(sp);                                       // 0x00670370: ld $ra, 0($sp)
label_0x670374:
    return;                                                     // 0x00670374: jr $ra
    sp = sp + 0x10;                                             // 0x00670378: addiu $sp, $sp, 0x10
}