void func_00678650() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00678650: addiu $sp, $sp, -0x30
    v0 = 0x3f80 << 16;                                          // 0x00678654: lui $v0, 0x3f80
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00678658: sd $ra, 0x20($sp)
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0067865c: mtc1 $v0, $f12
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00678660: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00678664: sq $s0, 0($sp)
    s0 = *(int32_t*)((a0) + 0x24);                              // 0x00678668: lw $s0, 0x24($a0)
    func_0055eb00();  // 55eb00                                 // 0x0067866c: jal 0x55eb00
    s1 = a0;                                                    // 0x00678670: move $s1, $a0
    v0 = (int64_t)v0 << 0x38;                                   // 0x00678674: dsll32 $v0, $v0, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x00678678: dsra32 $v0, $v0, 0x18
    if (v0 <= 0) goto label_0x6786b4;                           // 0x0067867c: blez $v0, 0x6786b4
    /* nop */                                                   // 0x00678680: nop 
    v0 = *(uint8_t*)((s1) + 0xa);                               // 0x00678684: lbu $v0, 0xa($s1)
    a0 = s1;                                                    // 0x00678688: move $a0, $s1
    a1 = 0x33;                                                  // 0x0067868c: addiu $a1, $zero, 0x33
    a2 = 0;                                                     // 0x00678690: move $a2, $zero
    v0 = v0 + 1;                                                // 0x00678694: addiu $v0, $v0, 1
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x00678698: sb $v0, 0xa($s1)
    v0 = *(uint8_t*)((s1) + 0x115);                             // 0x0067869c: lbu $v0, 0x115($s1)
    v0 = v0 & 1;                                                // 0x006786a0: andi $v0, $v0, 1
    func_00686670();  // 686670                                 // 0x006786a4: jal 0x686670
    *(uint8_t*)((s1) + 0x115) = v0;                             // 0x006786a8: sb $v0, 0x115($s1)
    func_0055efb0();  // 55efb0                                 // 0x006786ac: jal 0x55efb0
    a0 = s1;                                                    // 0x006786b0: move $a0, $s1
label_0x6786b4:
    if (s0 != 0) goto label_0x6786cc;                           // 0x006786b4: bnez $s0, 0x6786cc
    a0 = s1;                                                    // 0x006786b8: move $a0, $s1
    func_00685230();  // 685230                                 // 0x006786bc: jal 0x685230
    /* nop */                                                   // 0x006786c0: nop 
    goto label_0x678708;                                        // 0x006786c4: b 0x678708
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006786c8: ld $ra, 0x20($sp)
label_0x6786cc:
    v0 = *(int32_t*)((s0) + 0xbb8);                             // 0x006786cc: lw $v0, 0xbb8($s0)
    v0 = v0 & 0x800;                                            // 0x006786d0: andi $v0, $v0, 0x800
    if (v0 != 0) goto label_0x6786ec;                           // 0x006786d4: bnez $v0, 0x6786ec
    v0 = 0x4120 << 16;                                          // 0x006786d8: lui $v0, 0x4120
    func_00685230();  // 685230                                 // 0x006786dc: jal 0x685230
    a0 = s1;                                                    // 0x006786e0: move $a0, $s1
    goto label_0x678704;                                        // 0x006786e4: b 0x678704
    /* nop */                                                   // 0x006786e8: nop 
label_0x6786ec:
    a2 = 0x72 << 16;                                            // 0x006786ec: lui $a2, 0x72
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006786f0: mtc1 $v0, $f12
    a0 = s1;                                                    // 0x006786f4: move $a0, $s1
    a1 = s1 + 0xc60;                                            // 0x006786f8: addiu $a1, $s1, 0xc60
    func_00615db0();  // 615db0                                 // 0x006786fc: jal 0x615db0
    a2 = 0x007267c8;  // a2 + 0x67c8                            // 0x00678700: addiu $a2, $a2, 0x67c8
label_0x678704:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00678704: ld $ra, 0x20($sp)
label_0x678708:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00678708: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0067870c: lq $s0, 0($sp)
    return;                                                     // 0x00678710: jr $ra
    sp = sp + 0x30;                                             // 0x00678714: addiu $sp, $sp, 0x30
}