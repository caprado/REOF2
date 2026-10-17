void func_005447e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x160;                                           // 0x005447e0: addiu $sp, $sp, -0x160
    a1 = 0x57 << 16;                                            // 0x005447e4: lui $a1, 0x57
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x005447e8: sd $ra, 0x50($sp)
    v0 = 0 | 0xffff;                                            // 0x005447ec: ori $v0, $zero, 0xffff
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x005447f0: sq $s4, 0x40($sp)
    at = 0x31 << 16;                                            // 0x005447f4: lui $at, 0x31
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x005447f8: sq $s3, 0x30($sp)
    a0 = sp + 0x60;                                             // 0x005447fc: addiu $a0, $sp, 0x60
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00544800: sq $s2, 0x20($sp)
    a1 = 0x0056bc40;  // a1 + -0x43c0                           // 0x00544804: addiu $a1, $a1, -0x43c0
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00544808: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0054480c: sq $s0, 0($sp)
    func_0010a4d8();  // 10a4d8                                 // 0x00544810: jal 0x10a4d8
    g_003137ba = v0;  // Global at 0x003137ba                   // 0x00544814: sh $v0, 0x37ba($at)
    at = 0x31 << 16;                                            // 0x00544818: lui $at, 0x31
    v0 = 1 << 16;                                               // 0x0054481c: lui $v0, 1
    s1 = g_003137fc;  // Global at 0x003137fc                   // 0x00544820: lw $s1, 0x37fc($at)
    a0 = sp + 0x60;                                             // 0x00544824: addiu $a0, $sp, 0x60
    a3 = 0;                                                     // 0x00544828: move $a3, $zero
    a2 = 0x00010001;  // v0 | 1                                 // 0x0054482c: ori $a2, $v0, 1
    func_001d3390();  // 1d3390                                 // 0x00544830: jal 0x1d3390
    a1 = s1;                                                    // 0x00544834: move $a1, $s1
    if (v0 <= 0) goto label_0x54488c;                           // 0x00544838: blez $v0, 0x54488c
    at = 0x31 << 16;                                            // 0x0054483c: lui $at, 0x31
    s2 = *(int32_t*)((s1) + 4);                                 // 0x00544840: lw $s2, 4($s1)
    a0 = g_003137fc;  // Global at 0x003137fc                   // 0x00544844: lw $a0, 0x37fc($at)
    v1 = 0x18 << 16;                                            // 0x00544848: lui $v1, 0x18
    s0 = s1 + 8;                                                // 0x0054484c: addiu $s0, $s1, 8
    s3 = 0;                                                     // 0x00544850: move $s3, $zero
    goto label_0x544880;                                        // 0x00544854: b 0x544880
    s4 = a0 + v1;                                               // 0x00544858: addu $s4, $a0, $v1
label_0x54485c:
    v0 = *(int32_t*)(s0);                                       // 0x0054485c: lw $v0, 0($s0)
    a1 = s4;                                                    // 0x00544860: move $a1, $s4
    func_001aee20();  // 1aee20                                 // 0x00544864: jal 0x1aee20
    a0 = s1 + v0;                                               // 0x00544868: addu $a0, $s1, $v0
    a0 = s3 + 0x2600;                                           // 0x0054486c: addiu $a0, $s3, 0x2600
    func_001d3600();  // 1d3600                                 // 0x00544870: jal 0x1d3600
    a1 = s4;                                                    // 0x00544874: move $a1, $s4
    s0 = s0 + 8;                                                // 0x00544878: addiu $s0, $s0, 8
    s3 = s3 + 1;                                                // 0x0054487c: addiu $s3, $s3, 1
label_0x544880:
    v1 = (s3 < s2) ? 1 : 0;                                     // 0x00544880: slt $v1, $s3, $s2
    if (v1 != 0) goto label_0x54485c;                           // 0x00544884: bnez $v1, 0x54485c
    /* nop */                                                   // 0x00544888: nop 
label_0x54488c:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x0054488c: ld $ra, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x00544890: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x00544894: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00544898: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0054489c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005448a0: lq $s0, 0($sp)
    return;                                                     // 0x005448a4: jr $ra
    sp = sp + 0x160;                                            // 0x005448a8: addiu $sp, $sp, 0x160
}