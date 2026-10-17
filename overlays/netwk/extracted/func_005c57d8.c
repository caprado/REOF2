void func_005c57d8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x005c57d8: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x30) = s2;                             // 0x005c57dc: sd $s2, 0x30($sp)
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x005c57e0: sd $s0, 0x10($sp)
    s2 = a3;                                                    // 0x005c57e4: move $s2, $a3
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x005c57e8: sd $ra, 0x40($sp)
    s0 = a0;                                                    // 0x005c57ec: move $s0, $a0
    if (s0 != 0) goto label_0x5c5800;                           // 0x005c57f0: bnez $s0, 0x5c5800
    *(uint64_t*)((sp) + 0x20) = s1;                             // 0x005c57f4: sd $s1, 0x20($sp)
    goto label_0x5c5884;                                        // 0x005c57f8: b 0x5c5884
    v0 = -0x65;                                                 // 0x005c57fc: addiu $v0, $zero, -0x65
label_0x5c5800:
    a0 = s0;                                                    // 0x005c5800: move $a0, $s0
    func_005c6598();  // 5c6598                                 // 0x005c5804: jal 0x5c6598
    a3 = 1;                                                     // 0x005c5808: addiu $a3, $zero, 1
    s1 = v0;                                                    // 0x005c580c: move $s1, $v0
    if (s1 < 0) goto label_0x5c5884;                            // 0x005c5810: bltz $s1, 0x5c5884
    v0 = -1;                                                    // 0x005c5814: addiu $v0, $zero, -1
    func_005c5798();  // 5c5798                                 // 0x005c5818: jal 0x5c5798
    /* nop */                                                   // 0x005c581c: nop 
    v0 = *(int32_t*)(s0);                                       // 0x005c5820: lw $v0, 0($s0)
    v1 = 0x6b << 16;                                            // 0x005c5824: lui $v1, 0x6b
    v1 = 0x006a8840;  // v1 + -0x77c0                           // 0x005c5828: addiu $v1, $v1, -0x77c0
    a0 = 0x6b << 16;                                            // 0x005c582c: lui $a0, 0x6b
    a3 = v1;                                                    // 0x005c5830: move $a3, $v1
    g_006a8848 = v0;  // Global at 0x006a8848                   // 0x005c5834: sw $v0, 8($v1)
    a0 = 0x006a8800;  // a0 + -0x7800                           // 0x005c5838: addiu $a0, $a0, -0x7800
    *(uint32_t*)(sp) = 0;                                       // 0x005c583c: sw $zero, 0($sp)
    a1 = 0xb;                                                   // 0x005c5840: addiu $a1, $zero, 0xb
    a2 = 0;                                                     // 0x005c5844: move $a2, $zero
    t0 = 0x1000;                                                // 0x005c5848: addiu $t0, $zero, 0x1000
    t1 = a3;                                                    // 0x005c584c: move $t1, $a3
    t2 = 0x1000;                                                // 0x005c5850: addiu $t2, $zero, 0x1000
    func_001176a8();  // 1176a8                                 // 0x005c5854: jal 0x1176a8
    t3 = 0;                                                     // 0x005c5858: move $t3, $zero
    s0 = v0;                                                    // 0x005c585c: move $s0, $v0
    if (s0 >= 0) goto label_0x5c5878;                           // 0x005c5860: bgez $s0, 0x5c5878
    a1 = s2;                                                    // 0x005c5864: move $a1, $s2
    func_005c6640();  // 5c6640                                 // 0x005c5868: jal 0x5c6640
    a0 = s1;                                                    // 0x005c586c: move $a0, $s1
    goto label_0x5c5884;                                        // 0x005c5870: b 0x5c5884
    v0 = s0;                                                    // 0x005c5874: move $v0, $s0
label_0x5c5878:
    func_00114170();  // 114170                                 // 0x005c5878: jal 0x114170
    a0 = s1;                                                    // 0x005c587c: move $a0, $s1
    v0 = s1;                                                    // 0x005c5880: move $v0, $s1
label_0x5c5884:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x005c5884: ld $ra, 0x40($sp)
    s2 = *(int64_t*)((sp) + 0x30);                              // 0x005c5888: ld $s2, 0x30($sp)
    s1 = *(int64_t*)((sp) + 0x20);                              // 0x005c588c: ld $s1, 0x20($sp)
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x005c5890: ld $s0, 0x10($sp)
    return;                                                     // 0x005c5894: jr $ra
    sp = sp + 0x50;                                             // 0x005c5898: addiu $sp, $sp, 0x50
}