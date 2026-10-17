void func_006fd400() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006fd400: addiu $sp, $sp, -0x30
    v1 = 2;                                                     // 0x006fd404: addiu $v1, $zero, 2
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006fd408: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006fd40c: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006fd410: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x006fd414: move $s1, $a0
    a0 = *(int8_t*)((a0) + 4);                                  // 0x006fd418: lb $a0, 4($a0)
    if (a0 == v1) goto label_0x6fd528;                          // 0x006fd41c: beq $a0, $v1, 0x6fd528
    s0 = s1 + 0x60;                                             // 0x006fd420: addiu $s0, $s1, 0x60
    v1 = 1;                                                     // 0x006fd424: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x6fd48c;                          // 0x006fd428: beq $a0, $v1, 0x6fd48c
    /* nop */                                                   // 0x006fd42c: nop 
    if (a0 == 0) goto label_0x6fd440;                           // 0x006fd430: beqz $a0, 0x6fd440
    v1 = 0x96;                                                  // 0x006fd434: addiu $v1, $zero, 0x96
    goto label_0x6fd52c;                                        // 0x006fd438: b 0x6fd52c
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006fd43c: ld $ra, 0x20($sp)
label_0x6fd440:
    v0 = 0x48 << 16;                                            // 0x006fd440: lui $v0, 0x48
    *(uint16_t*)((s1) + 0xc) = v1;                              // 0x006fd444: sh $v1, 0xc($s1)
    at = 0x49 << 16;                                            // 0x006fd448: lui $at, 0x49
    a0 = g_004912bd;  // Global at 0x004912bd                   // 0x006fd44c: lbu $a0, 0x12bd($at)
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x006fd450: addiu $v0, $v0, -0x42d0
    a1 = 0x28;                                                  // 0x006fd454: addiu $a1, $zero, 0x28
    v1 = a0 << 4;                                               // 0x006fd458: sll $v1, $a0, 4
    v1 = v1 + a0;                                               // 0x006fd45c: addu $v1, $v1, $a0
    v1 = v1 << 8;                                               // 0x006fd460: sll $v1, $v1, 8
    func_00543dc0();  // 543dc0                                 // 0x006fd464: jal 0x543dc0
    a0 = v0 + v1;                                               // 0x006fd468: addu $a0, $v0, $v1
    a0 = *(uint8_t*)((s0) + 4);                                 // 0x006fd46c: lbu $a0, 4($s0)
    func_005952d0();  // 5952d0                                 // 0x006fd470: jal 0x5952d0
    a1 = 0 | 0xfffe;                                            // 0x006fd474: ori $a1, $zero, 0xfffe
    func_006be350();  // 6be350                                 // 0x006fd478: jal 0x6be350
    /* nop */                                                   // 0x006fd47c: nop 
    v1 = *(int8_t*)((s1) + 4);                                  // 0x006fd480: lb $v1, 4($s1)
    v1 = v1 + 1;                                                // 0x006fd484: addiu $v1, $v1, 1
    *(uint8_t*)((s1) + 4) = v1;                                 // 0x006fd488: sb $v1, 4($s1)
label_0x6fd48c:
    v1 = *(int16_t*)((s1) + 0xc);                               // 0x006fd48c: lh $v1, 0xc($s1)
    v1 = v1 + -1;                                               // 0x006fd490: addiu $v1, $v1, -1
    *(uint16_t*)((s1) + 0xc) = v1;                              // 0x006fd494: sh $v1, 0xc($s1)
    v1 = (int64_t)v1 << 0x30;                                   // 0x006fd498: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x006fd49c: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x6fd528;                            // 0x006fd4a0: bgtz $v1, 0x6fd528
    at = 0x49 << 16;                                            // 0x006fd4a4: lui $at, 0x49
    v0 = 0x48 << 16;                                            // 0x006fd4a8: lui $v0, 0x48
    a0 = g_004912bd;  // Global at 0x004912bd                   // 0x006fd4ac: lbu $a0, 0x12bd($at)
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x006fd4b0: addiu $v0, $v0, -0x42d0
    a1 = 0;                                                     // 0x006fd4b4: move $a1, $zero
    v1 = a0 << 4;                                               // 0x006fd4b8: sll $v1, $a0, 4
    v1 = v1 + a0;                                               // 0x006fd4bc: addu $v1, $v1, $a0
    v1 = v1 << 8;                                               // 0x006fd4c0: sll $v1, $v1, 8
    func_00543dc0();  // 543dc0                                 // 0x006fd4c4: jal 0x543dc0
    a0 = v0 + v1;                                               // 0x006fd4c8: addu $a0, $v0, $v1
    func_00550a50();  // 550a50                                 // 0x006fd4cc: jal 0x550a50
    a0 = 0;                                                     // 0x006fd4d0: move $a0, $zero
    a1 = *(int32_t*)(s0);                                       // 0x006fd4d4: lw $a1, 0($s0)
    v1 = 0x48 << 16;                                            // 0x006fd4d8: lui $v1, 0x48
    at = 0x49 << 16;                                            // 0x006fd4dc: lui $at, 0x49
    v1 = 0x0047bd30;  // v1 + -0x42d0                           // 0x006fd4e0: addiu $v1, $v1, -0x42d0
    a0 = v0;                                                    // 0x006fd4e4: move $a0, $v0
    *(uint32_t*)((v0) + 0x44) = a1;                             // 0x006fd4e8: sw $a1, 0x44($v0)
    a1 = g_004912bd;  // Global at 0x004912bd                   // 0x006fd4ec: lbu $a1, 0x12bd($at)
    *(uint32_t*)((v0) + 0x48) = a1;                             // 0x006fd4f0: sw $a1, 0x48($v0)
    at = 0x49 << 16;                                            // 0x006fd4f4: lui $at, 0x49
    a2 = g_004912bd;  // Global at 0x004912bd                   // 0x006fd4f8: lbu $a2, 0x12bd($at)
    a1 = a2 << 4;                                               // 0x006fd4fc: sll $a1, $a2, 4
    a1 = a1 + a2;                                               // 0x006fd500: addu $a1, $a1, $a2
    a1 = a1 << 8;                                               // 0x006fd504: sll $a1, $a1, 8
    v1 = v1 + a1;                                               // 0x006fd508: addu $v1, $v1, $a1
    *(uint32_t*)((v0) + 0x34) = v1;                             // 0x006fd50c: sw $v1, 0x34($v0)
    v1 = *(uint8_t*)((v0) + 0x31);                              // 0x006fd510: lbu $v1, 0x31($v0)
    func_00597940();  // 597940                                 // 0x006fd514: jal 0x597940
    *(uint8_t*)((v0) + 0x3e) = v1;                              // 0x006fd518: sb $v1, 0x3e($v0)
    v1 = *(int8_t*)((s1) + 4);                                  // 0x006fd51c: lb $v1, 4($s1)
    v1 = v1 + 1;                                                // 0x006fd520: addiu $v1, $v1, 1
    *(uint8_t*)((s1) + 4) = v1;                                 // 0x006fd524: sb $v1, 4($s1)
label_0x6fd528:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006fd528: ld $ra, 0x20($sp)
label_0x6fd52c:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006fd52c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006fd530: lq $s0, 0($sp)
    return;                                                     // 0x006fd534: jr $ra
    sp = sp + 0x30;                                             // 0x006fd538: addiu $sp, $sp, 0x30
}