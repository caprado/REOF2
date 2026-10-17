void func_006767a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006767a0: addiu $sp, $sp, -0x20
    v0 = 0x3f80 << 16;                                          // 0x006767a4: lui $v0, 0x3f80
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006767a8: sd $ra, 0x10($sp)
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006767ac: mtc1 $v0, $f12
    *(vec128_t*)(sp) = s0;                                      // 0x006767b0: sq $s0, 0($sp)
    func_0055eb00();  // 55eb00                                 // 0x006767b4: jal 0x55eb00
    s0 = a0;                                                    // 0x006767b8: move $s0, $a0
    v1 = *(int16_t*)((s0) + 0xe);                               // 0x006767bc: lh $v1, 0xe($s0)
    v1 = v1 + -1;                                               // 0x006767c0: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x006767c4: sh $v1, 0xe($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x006767c8: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x006767cc: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x6767e8;                            // 0x006767d0: bgtz $v1, 0x6767e8
    a0 = s0;                                                    // 0x006767d4: move $a0, $s0
    func_00684c50();  // 684c50                                 // 0x006767d8: jal 0x684c50
    /* nop */                                                   // 0x006767dc: nop 
    goto label_0x67683c;                                        // 0x006767e0: b 0x67683c
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006767e4: ld $ra, 0x10($sp)
label_0x6767e8:
    v1 = *(int32_t*)((s0) + 0xcb0);                             // 0x006767e8: lw $v1, 0xcb0($s0)
    v1 = v1 & 0x800;                                            // 0x006767ec: andi $v1, $v1, 0x800
    if (v1 == 0) goto label_0x676838;                           // 0x006767f0: beqz $v1, 0x676838
    /* nop */                                                   // 0x006767f4: nop 
    v1 = *(int32_t*)((s0) + 0x24);                              // 0x006767f8: lw $v1, 0x24($s0)
    if (v1 == 0) goto label_0x676838;                           // 0x006767fc: beqz $v1, 0x676838
    /* nop */                                                   // 0x00676800: nop 
    FPU_F1 = *(float*)((s0) + 0xbec);  // Load float            // 0x00676804: lwc1 $f1, 0xbec($s0)
    v1 = 0x4396 << 16;                                          // 0x00676808: lui $v1, 0x4396
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0067680c: mtc1 $v1, $f0
    /* nop */                                                   // 0x00676810: nop 
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x00676814: c.le.s $f1, $f0
    if (!FPU_cond) goto label_0x676838;                         // 0x00676818: bc1f 0x676838
    /* nop */                                                   // 0x0067681c: nop 
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x00676820: lbu $v0, 0xa($s0)
    v0 = v0 + 1;                                                // 0x00676824: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00676828: sb $v0, 0xa($s0)
    func_00611470();  // 611470                                 // 0x0067682c: jal 0x611470
    a0 = *(uint8_t*)((s0) + 0xca2);                             // 0x00676830: lbu $a0, 0xca2($s0)
    *(uint16_t*)((s0) + 0xc) = v0;                              // 0x00676834: sh $v0, 0xc($s0)
label_0x676838:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00676838: ld $ra, 0x10($sp)
label_0x67683c:
    s0 = *(vec128_t*)(sp);                                      // 0x0067683c: lq $s0, 0($sp)
    return;                                                     // 0x00676840: jr $ra
    sp = sp + 0x20;                                             // 0x00676844: addiu $sp, $sp, 0x20
}