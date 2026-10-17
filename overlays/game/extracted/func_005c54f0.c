void func_005c54f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xb0;                                            // 0x005c54f0: addiu $sp, $sp, -0xb0
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005c54f4: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005c54f8: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005c54fc: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x005c5500: move $s1, $a0
    func_001afb10();  // 1afb10                                 // 0x005c5504: jal 0x1afb10
    s0 = a1;                                                    // 0x005c5508: move $s0, $a1
    v1 = 1;                                                     // 0x005c550c: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x5c5520;                          // 0x005c5510: bne $v0, $v1, 0x5c5520
    at = 0x49 << 16;                                            // 0x005c5514: lui $at, 0x49
    goto label_0x5c55c4;                                        // 0x005c5518: b 0x5c55c4
    g_004912de = v1;  // Global at 0x004912de                   // 0x005c551c: sb $v1, 0x12de($at)
label_0x5c5520:
    a2 = *(uint16_t*)((s0) + 2);                                // 0x005c5520: lhu $a2, 2($s0)
    a1 = 0x75 << 16;                                            // 0x005c5524: lui $a1, 0x75
    a3 = *(uint16_t*)((s0) + 4);                                // 0x005c5528: lhu $a3, 4($s0)
    a0 = sp + 0x30;                                             // 0x005c552c: addiu $a0, $sp, 0x30
    func_0010a4d8();  // 10a4d8                                 // 0x005c5530: jal 0x10a4d8
    a1 = 0x00751f90;  // a1 + 0x1f90                            // 0x005c5534: addiu $a1, $a1, 0x1f90
    a0 = *(uint16_t*)(s0);                                      // 0x005c5538: lhu $a0, 0($s0)
    func_006b4bc0();  // 6b4bc0                                 // 0x005c553c: jal 0x6b4bc0
    a1 = sp + 0x30;                                             // 0x005c5540: addiu $a1, $sp, 0x30
    if (v0 < 0) goto label_0x5c55c4;                            // 0x005c5544: bltz $v0, 0x5c55c4
    at = 0x49 << 16;                                            // 0x005c5548: lui $at, 0x49
    a0 = s1 & 0xff;                                             // 0x005c554c: andi $a0, $s1, 0xff
    v1 = g_004912bd;  // Global at 0x004912bd                   // 0x005c5550: lbu $v1, 0x12bd($at)
    if (a0 != v1) goto label_0x5c5574;                          // 0x005c5554: bne $a0, $v1, 0x5c5574
    v1 = 0x75 << 16;                                            // 0x005c5558: lui $v1, 0x75
    v1 = 0x00755ba0;  // v1 + 0x5ba0                            // 0x005c555c: addiu $v1, $v1, 0x5ba0
    a0 = v1 + v0;                                               // 0x005c5560: addu $a0, $v1, $v0
    v1 = *(int8_t*)(a0);                                        // 0x005c5564: lb $v1, 0($a0)
    v1 = v1 | 1;                                                // 0x005c5568: ori $v1, $v1, 1
    goto label_0x5c55c4;                                        // 0x005c556c: b 0x5c55c4
    *(uint8_t*)(a0) = v1;                                       // 0x005c5570: sb $v1, 0($a0)
label_0x5c5574:
    a3 = g_0024afcc;  // Global at 0x0024afcc (gp-0x6124)       // 0x005c5574: lw $a3, -0x6124($gp)
    v1 = 0x75 << 16;                                            // 0x005c5578: lui $v1, 0x75
    t1 = 1;                                                     // 0x005c557c: addiu $t1, $zero, 1
    v1 = 0x00755ba0;  // v1 + 0x5ba0                            // 0x005c5580: addiu $v1, $v1, 0x5ba0
    t0 = v1 + v0;                                               // 0x005c5584: addu $t0, $v1, $v0
    goto label_0x5c55b8;                                        // 0x005c5588: b 0x5c55b8
    a1 = t1;                                                    // 0x005c558c: move $a1, $t1
label_0x5c5590:
    a0 = *(int8_t*)(t0);                                        // 0x005c5590: lb $a0, 0($t0)
    a2 = a1 << t1;                                              // 0x005c5594: sllv $a2, $a1, $t1
    v1 = a0 & a2;                                               // 0x005c5598: and $v1, $a0, $a2
    if (v1 != 0) goto label_0x5c55b4;                           // 0x005c559c: bnez $v1, 0x5c55b4
    v1 = (int64_t)a2 << 0x38;                                   // 0x005c55a0: dsll32 $v1, $a2, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x005c55a4: dsra32 $v1, $v1, 0x18
    v1 = a0 | v1;                                               // 0x005c55a8: or $v1, $a0, $v1
    goto label_0x5c55c4;                                        // 0x005c55ac: b 0x5c55c4
    *(uint8_t*)(t0) = v1;                                       // 0x005c55b0: sb $v1, 0($t0)
label_0x5c55b4:
    t1 = t1 + 1;                                                // 0x005c55b4: addiu $t1, $t1, 1
label_0x5c55b8:
    v1 = (t1 < a3) ? 1 : 0;                                     // 0x005c55b8: slt $v1, $t1, $a3
    if (v1 != 0) goto label_0x5c5590;                           // 0x005c55bc: bnez $v1, 0x5c5590
    /* nop */                                                   // 0x005c55c0: nop 
label_0x5c55c4:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005c55c4: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005c55c8: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005c55cc: lq $s0, 0($sp)
    return;                                                     // 0x005c55d0: jr $ra
    sp = sp + 0xb0;                                             // 0x005c55d4: addiu $sp, $sp, 0xb0
}