void func_005fb7a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005fb7a0: addiu $sp, $sp, -0x20
    v1 = 5;                                                     // 0x005fb7a4: addiu $v1, $zero, 5
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005fb7a8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005fb7ac: sq $s0, 0($sp)
    a1 = *(int32_t*)((a0) + 0xcb0);                             // 0x005fb7b0: lw $a1, 0xcb0($a0)
    a1 = a1 | 0x201;                                            // 0x005fb7b4: ori $a1, $a1, 0x201
    *(uint32_t*)((a0) + 0xcb0) = a1;                            // 0x005fb7b8: sw $a1, 0xcb0($a0)
    a1 = *(uint16_t*)((a0) + 0x546);                            // 0x005fb7bc: lhu $a1, 0x546($a0)
    a1 = a1 | 4;                                                // 0x005fb7c0: ori $a1, $a1, 4
    *(uint16_t*)((a0) + 0x546) = a1;                            // 0x005fb7c4: sh $a1, 0x546($a0)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x005fb7c8: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x5fb858;                          // 0x005fb7cc: beq $a1, $v1, 0x5fb858
    s0 = a0;                                                    // 0x005fb7d0: move $s0, $a0
    a2 = 1;                                                     // 0x005fb7d4: addiu $a2, $zero, 1
    if (a1 == a2) goto label_0x5fb81c;                          // 0x005fb7d8: beq $a1, $a2, 0x5fb81c
    /* nop */                                                   // 0x005fb7dc: nop 
    if (a1 == 0) goto label_0x5fb7f0;                           // 0x005fb7e0: beqz $a1, 0x5fb7f0
    /* nop */                                                   // 0x005fb7e4: nop 
    goto label_0x5fb878;                                        // 0x005fb7e8: b 0x5fb878
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005fb7ec: ld $ra, 0x10($sp)
label_0x5fb7f0:
    v0 = a1 + 1;                                                // 0x005fb7f0: addiu $v0, $a1, 1
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005fb7f4: mtc1 $zero, $f12
    a1 = 0x2c;                                                  // 0x005fb7f8: addiu $a1, $zero, 0x2c
    func_005fea40();  // 5fea40                                 // 0x005fb7fc: jal 0x5fea40
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005fb800: sb $v0, 0xa($s0)
    func_0055efb0();  // 55efb0                                 // 0x005fb804: jal 0x55efb0
    a0 = s0;                                                    // 0x005fb808: move $a0, $s0
    func_00613780();  // 613780                                 // 0x005fb80c: jal 0x613780
    a0 = s0;                                                    // 0x005fb810: move $a0, $s0
    goto label_0x5fb874;                                        // 0x005fb814: b 0x5fb874
    /* nop */                                                   // 0x005fb818: nop 
label_0x5fb81c:
    v0 = *(int16_t*)((s0) + 0xe);                               // 0x005fb81c: lh $v0, 0xe($s0)
    v0 = v0 + -1;                                               // 0x005fb820: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x005fb824: sh $v0, 0xe($s0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x005fb828: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005fb82c: dsra32 $v0, $v0, 0x10
    if (v0 >= 0) goto label_0x5fb844;                           // 0x005fb830: bgez $v0, 0x5fb844
    v0 = 0x3f80 << 16;                                          // 0x005fb834: lui $v0, 0x3f80
    func_005fc950();  // 5fc950                                 // 0x005fb838: jal 0x5fc950
    a1 = 4;                                                     // 0x005fb83c: addiu $a1, $zero, 4
    v0 = 0x3f80 << 16;                                          // 0x005fb840: lui $v0, 0x3f80
label_0x5fb844:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005fb844: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005fb848: jal 0x55eb00
    a0 = s0;                                                    // 0x005fb84c: move $a0, $s0
    goto label_0x5fb874;                                        // 0x005fb850: b 0x5fb874
    /* nop */                                                   // 0x005fb854: nop 
label_0x5fb858:
    v0 = 1;                                                     // 0x005fb858: addiu $v0, $zero, 1
    a1 = 0x2c;                                                  // 0x005fb85c: addiu $a1, $zero, 0x2c
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005fb860: mtc1 $zero, $f12
    func_005fea40();  // 5fea40                                 // 0x005fb864: jal 0x5fea40
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005fb868: sb $v0, 0xa($s0)
    func_0055efb0();  // 55efb0                                 // 0x005fb86c: jal 0x55efb0
    a0 = s0;                                                    // 0x005fb870: move $a0, $s0
label_0x5fb874:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005fb874: ld $ra, 0x10($sp)
label_0x5fb878:
    s0 = *(vec128_t*)(sp);                                      // 0x005fb878: lq $s0, 0($sp)
    return;                                                     // 0x005fb87c: jr $ra
    sp = sp + 0x20;                                             // 0x005fb880: addiu $sp, $sp, 0x20
}