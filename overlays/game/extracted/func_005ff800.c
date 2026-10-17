void func_005ff800() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xe0;                                            // 0x005ff800: addiu $sp, $sp, -0xe0
    v1 = 0xc;                                                   // 0x005ff804: addiu $v1, $zero, 0xc
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005ff808: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005ff80c: sq $s1, 0x10($sp)
    s1 = a0;                                                    // 0x005ff810: move $s1, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x005ff814: sq $s0, 0($sp)
    a0 = sp + 0xc0;                                             // 0x005ff818: addiu $a0, $sp, 0xc0
    if (a0 == 0) goto label_0x5ff840;                           // 0x005ff81c: beqz $a0, 0x5ff840
    s0 = a1;                                                    // 0x005ff820: move $s0, $a1
label_0x5ff824:
    *(uint8_t*)(a0) = 0;                                        // 0x005ff824: sb $zero, 0($a0)
    v1 = v1 + -1;                                               // 0x005ff828: addiu $v1, $v1, -1
    a0 = a0 + 1;                                                // 0x005ff82c: addiu $a0, $a0, 1
    /* nop */                                                   // 0x005ff830: nop 
    /* nop */                                                   // 0x005ff834: nop 
    if (v1 != 0) goto label_0x5ff824;                           // 0x005ff838: bnez $v1, 0x5ff824
    /* nop */                                                   // 0x005ff83c: nop 
label_0x5ff840:
    v1 = 0x72 << 16;                                            // 0x005ff840: lui $v1, 0x72
    a3 = 0x72 << 16;                                            // 0x005ff844: lui $a3, 0x72
    v1 = 0x0071d9f0;  // v1 + -0x2610                           // 0x005ff848: addiu $v1, $v1, -0x2610
    a1 = sp + 0xb0;                                             // 0x005ff84c: addiu $a1, $sp, 0xb0
    a2 = g_0071d9f0;  // Global at 0x0071d9f0                   // 0x005ff850: ld $a2, 0($v1)
    FPU_F0 = *(float*)((v1) + 8);  // Load float                // 0x005ff854: lwc1 $f0, 8($v1)
    a3 = 0x0071da00;  // a3 + -0x2600                           // 0x005ff858: addiu $a3, $a3, -0x2600
    a0 = sp + 0xa0;                                             // 0x005ff85c: addiu $a0, $sp, 0xa0
    *(uint64_t*)(a1) = a2;                                      // 0x005ff860: sd $a2, 0($a1)
    v1 = 2;                                                     // 0x005ff864: addiu $v1, $zero, 2
    *(float*)((a1) + 8) = FPU_F0;  // Store float               // 0x005ff868: swc1 $f0, 8($a1)
    a2 = g_0071da00;  // Global at 0x0071da00                   // 0x005ff86c: ld $a2, 0($a3)
    FPU_F0 = *(float*)((a3) + 8);  // Load float                // 0x005ff870: lwc1 $f0, 8($a3)
    *(uint64_t*)(a0) = a2;                                      // 0x005ff874: sd $a2, 0($a0)
    *(float*)((a0) + 8) = FPU_F0;  // Store float               // 0x005ff878: swc1 $f0, 8($a0)
    a2 = *(uint8_t*)((s1) + 0xbbb);                             // 0x005ff87c: lbu $a2, 0xbbb($s1)
    if (a2 == v1) goto label_0x5ff8fc;                          // 0x005ff880: beq $a2, $v1, 0x5ff8fc
    v1 = 1;                                                     // 0x005ff884: addiu $v1, $zero, 1
    if (a2 == v1) goto label_0x5ff8b4;                          // 0x005ff888: beq $a2, $v1, 0x5ff8b4
    a0 = s1 + 0xd18;                                            // 0x005ff88c: addiu $a0, $s1, 0xd18
    if (a2 == 0) goto label_0x5ff8a0;                           // 0x005ff890: beqz $a2, 0x5ff8a0
    a0 = s1 + 0x38;                                             // 0x005ff894: addiu $a0, $s1, 0x38
    goto label_0x5ff968;                                        // 0x005ff898: b 0x5ff968
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005ff89c: ld $ra, 0x20($sp)
label_0x5ff8a0:
    func_00349ed0();  // 349ed0                                 // 0x005ff8a0: jal 0x349ed0
    a1 = s0;                                                    // 0x005ff8a4: move $a1, $s0
    v0 = (int64_t)v0 << 0x30;                                   // 0x005ff8a8: dsll32 $v0, $v0, 0x10
    goto label_0x5ff964;                                        // 0x005ff8ac: b 0x5ff964
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005ff8b0: dsra32 $v0, $v0, 0x10
label_0x5ff8b4:
    func_0057c7a0();  // 57c7a0                                 // 0x005ff8b4: jal 0x57c7a0
    a2 = sp + 0x30;                                             // 0x005ff8b8: addiu $a2, $sp, 0x30
    a0 = sp + 0x30;                                             // 0x005ff8bc: addiu $a0, $sp, 0x30
    func_00192000();  // 192000                                 // 0x005ff8c0: jal 0x192000
    a1 = sp + 0x60;                                             // 0x005ff8c4: addiu $a1, $sp, 0x60
    a1 = s0;                                                    // 0x005ff8c8: move $a1, $s0
    a2 = s1 + 0x38;                                             // 0x005ff8cc: addiu $a2, $s1, 0x38
    func_00343410();  // 343410                                 // 0x005ff8d0: jal 0x343410
    a0 = sp + 0xd0;                                             // 0x005ff8d4: addiu $a0, $sp, 0xd0
    a0 = sp + 0xd0;                                             // 0x005ff8d8: addiu $a0, $sp, 0xd0
    func_001917f0();  // 1917f0                                 // 0x005ff8dc: jal 0x1917f0
    a1 = sp + 0x60;                                             // 0x005ff8e0: addiu $a1, $sp, 0x60
    a0 = sp + 0xc0;                                             // 0x005ff8e4: addiu $a0, $sp, 0xc0
    func_00349ed0();  // 349ed0                                 // 0x005ff8e8: jal 0x349ed0
    a1 = sp + 0xd0;                                             // 0x005ff8ec: addiu $a1, $sp, 0xd0
    v0 = (int64_t)v0 << 0x30;                                   // 0x005ff8f0: dsll32 $v0, $v0, 0x10
    goto label_0x5ff964;                                        // 0x005ff8f4: b 0x5ff964
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005ff8f8: dsra32 $v0, $v0, 0x10
label_0x5ff8fc:
    a1 = s1 + 0xd18;                                            // 0x005ff8fc: addiu $a1, $s1, 0xd18
    func_0057c7a0();  // 57c7a0                                 // 0x005ff900: jal 0x57c7a0
    a2 = sp + 0x50;                                             // 0x005ff904: addiu $a2, $sp, 0x50
    a0 = s1 + 0xd18;                                            // 0x005ff908: addiu $a0, $s1, 0xd18
    a1 = sp + 0xb0;                                             // 0x005ff90c: addiu $a1, $sp, 0xb0
    func_0057c7a0();  // 57c7a0                                 // 0x005ff910: jal 0x57c7a0
    a2 = sp + 0x40;                                             // 0x005ff914: addiu $a2, $sp, 0x40
    a0 = sp + 0x50;                                             // 0x005ff918: addiu $a0, $sp, 0x50
    a1 = sp + 0x40;                                             // 0x005ff91c: addiu $a1, $sp, 0x40
    func_00192110();  // 192110                                 // 0x005ff920: jal 0x192110
    a2 = sp + 0x30;                                             // 0x005ff924: addiu $a2, $sp, 0x30
    a0 = sp + 0x30;                                             // 0x005ff928: addiu $a0, $sp, 0x30
    func_00192000();  // 192000                                 // 0x005ff92c: jal 0x192000
    a1 = sp + 0x60;                                             // 0x005ff930: addiu $a1, $sp, 0x60
    a1 = s0;                                                    // 0x005ff934: move $a1, $s0
    a2 = s1 + 0x38;                                             // 0x005ff938: addiu $a2, $s1, 0x38
    func_00343410();  // 343410                                 // 0x005ff93c: jal 0x343410
    a0 = sp + 0xd0;                                             // 0x005ff940: addiu $a0, $sp, 0xd0
    a0 = sp + 0xd0;                                             // 0x005ff944: addiu $a0, $sp, 0xd0
    func_001917f0();  // 1917f0                                 // 0x005ff948: jal 0x1917f0
    a1 = sp + 0x60;                                             // 0x005ff94c: addiu $a1, $sp, 0x60
    a0 = sp + 0xc0;                                             // 0x005ff950: addiu $a0, $sp, 0xc0
    func_00349ed0();  // 349ed0                                 // 0x005ff954: jal 0x349ed0
    a1 = sp + 0xd0;                                             // 0x005ff958: addiu $a1, $sp, 0xd0
    v0 = (int64_t)v0 << 0x30;                                   // 0x005ff95c: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005ff960: dsra32 $v0, $v0, 0x10
label_0x5ff964:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005ff964: ld $ra, 0x20($sp)
label_0x5ff968:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005ff968: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005ff96c: lq $s0, 0($sp)
    return;                                                     // 0x005ff970: jr $ra
    sp = sp + 0xe0;                                             // 0x005ff974: addiu $sp, $sp, 0xe0
}