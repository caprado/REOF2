/** @category game/state @status complete @author caprado */
void func_005d42b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005d42b0: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x005d42b4: sd $ra, 0($sp)
    func_005a88f0();  // 5a88f0                                 // 0x005d42b8: jal 0x5a88f0
    /* nop */                                                   // 0x005d42bc: nop 
    func_00626500();  // 626500                                 // 0x005d42c0: jal 0x626500
    /* nop */                                                   // 0x005d42c4: nop 
    func_005befe0();  // 5befe0                                 // 0x005d42c8: jal 0x5befe0
    /* nop */                                                   // 0x005d42cc: nop 
    v1 = g_0024ada8;  // Global at 0x0024ada8 (gp-0x6348)       // 0x005d42d0: lh $v1, -0x6348($gp)
    if (v1 != 0) goto label_0x5d4380;                           // 0x005d42d4: bnez $v1, 0x5d4380
    /* nop */                                                   // 0x005d42d8: nop 
    at = 0x49 << 16;                                            // 0x005d42dc: lui $at, 0x49
    v1 = 0x49 << 16;                                            // 0x005d42e0: lui $v1, 0x49
    a1 = g_004912bd;  // Global at 0x004912bd                   // 0x005d42e4: lbu $a1, 0x12bd($at)
    v1 = 0x004900f1;  // v1 + 0xf1                              // 0x005d42e8: addiu $v1, $v1, 0xf1
    a0 = a1 << 1;                                               // 0x005d42ec: sll $a0, $a1, 1
    a0 = a0 + a1;                                               // 0x005d42f0: addu $a0, $a0, $a1
    v1 = v1 + a0;                                               // 0x005d42f4: addu $v1, $v1, $a0
    v1 = *(uint8_t*)(v1);                                       // 0x005d42f8: lbu $v1, 0($v1)
    if (v1 == 0) goto label_0x5d4354;                           // 0x005d42fc: beqz $v1, 0x5d4354
    at = 0x31 << 16;                                            // 0x005d4300: lui $at, 0x31
    at = 0x31 << 16;                                            // 0x005d4304: lui $at, 0x31
    a3 = 3;                                                     // 0x005d4308: addiu $a3, $zero, 3
    g_003137bc = v1;  // Global at 0x003137bc                   // 0x005d430c: sh $v1, 0x37bc($at)
    a2 = 0x49 << 16;                                            // 0x005d4310: lui $a2, 0x49
    a0 = 0x48 << 16;                                            // 0x005d4314: lui $a0, 0x48
    a2 = 0x0048fe70;  // a2 + -0x190                            // 0x005d4318: addiu $a2, $a2, -0x190
    a0 = 0x0047bd30;  // a0 + -0x42d0                           // 0x005d431c: addiu $a0, $a0, -0x42d0
label_0x5d4320:
    a1 = a3 << 1;                                               // 0x005d4320: sll $a1, $a3, 1
    v1 = a3 << 4;                                               // 0x005d4324: sll $v1, $a3, 4
    a1 = a1 + a3;                                               // 0x005d4328: addu $a1, $a1, $a3
    v1 = v1 + a3;                                               // 0x005d432c: addu $v1, $v1, $a3
    a1 = a2 + a1;                                               // 0x005d4330: addu $a1, $a2, $a1
    v1 = v1 << 8;                                               // 0x005d4334: sll $v1, $v1, 8
    a1 = *(uint8_t*)((a1) + 0x281);                             // 0x005d4338: lbu $a1, 0x281($a1)
    v1 = a0 + v1;                                               // 0x005d433c: addu $v1, $a0, $v1
    a3 = a3 + -1;                                               // 0x005d4340: addiu $a3, $a3, -1
    if (a3 >= 0) goto label_0x5d4320;                           // 0x005d4344: bgez $a3, 0x5d4320
    *(uint16_t*)((v1) + 0x1e2) = a1;                            // 0x005d4348: sh $a1, 0x1e2($v1)
    goto label_0x5d4380;                                        // 0x005d434c: b 0x5d4380
    /* nop */                                                   // 0x005d4350: nop 
label_0x5d4354:
    a1 = 3;                                                     // 0x005d4354: addiu $a1, $zero, 3
    a2 = g_003137bc;  // Global at 0x003137bc                   // 0x005d4358: lhu $a2, 0x37bc($at)
    a0 = 0x48 << 16;                                            // 0x005d435c: lui $a0, 0x48
    a0 = 0x0047bd30;  // a0 + -0x42d0                           // 0x005d4360: addiu $a0, $a0, -0x42d0
label_0x5d4364:
    v1 = a1 << 4;                                               // 0x005d4364: sll $v1, $a1, 4
    v1 = v1 + a1;                                               // 0x005d4368: addu $v1, $v1, $a1
    v1 = v1 << 8;                                               // 0x005d436c: sll $v1, $v1, 8
    a1 = a1 + -1;                                               // 0x005d4370: addiu $a1, $a1, -1
    v1 = a0 + v1;                                               // 0x005d4374: addu $v1, $a0, $v1
    if (a1 >= 0) goto label_0x5d4364;                           // 0x005d4378: bgez $a1, 0x5d4364
    *(uint16_t*)((v1) + 0x1e2) = a2;                            // 0x005d437c: sh $a2, 0x1e2($v1)
label_0x5d4380:
    at = 0x31 << 16;                                            // 0x005d4380: lui $at, 0x31
    v1 = 0x49 << 16;                                            // 0x005d4384: lui $v1, 0x49
    a0 = g_003137bc;  // Global at 0x003137bc                   // 0x005d4388: lhu $a0, 0x37bc($at)
    v1 = 0x00490110;  // v1 + 0x110                             // 0x005d438c: addiu $v1, $v1, 0x110
    v1 = v1 + a0;                                               // 0x005d4390: addu $v1, $v1, $a0
    at = 0x31 << 16;                                            // 0x005d4394: lui $at, 0x31
    v1 = *(uint8_t*)(v1);                                       // 0x005d4398: lbu $v1, 0($v1)
    g_003137be = v1;  // Global at 0x003137be                   // 0x005d439c: sh $v1, 0x37be($at)
    ra = *(int64_t*)(sp);                                       // 0x005d43a0: ld $ra, 0($sp)
    return;                                                     // 0x005d43a4: jr $ra
    sp = sp + 0x10;                                             // 0x005d43a8: addiu $sp, $sp, 0x10
}