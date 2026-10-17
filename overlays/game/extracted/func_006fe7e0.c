void func_006fe7e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006fe7e0: addiu $sp, $sp, -0x20
    v0 = 0xb;                                                   // 0x006fe7e4: addiu $v0, $zero, 0xb
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006fe7e8: sd $ra, 0x10($sp)
    v1 = 0xff;                                                  // 0x006fe7ec: addiu $v1, $zero, 0xff
    *(vec128_t*)(sp) = s0;                                      // 0x006fe7f0: sq $s0, 0($sp)
    *(uint16_t*)((a0) + 0x546) = v0;                            // 0x006fe7f4: sh $v0, 0x546($a0)
    v0 = 1;                                                     // 0x006fe7f8: addiu $v0, $zero, 1
    *(uint8_t*)((a0) + 0x32) = v1;                              // 0x006fe7fc: sb $v1, 0x32($a0)
    *(uint8_t*)((a0) + 0xbbd) = v0;                             // 0x006fe800: sb $v0, 0xbbd($a0)
    v0 = *(uint8_t*)((a0) + 0xa);                               // 0x006fe804: lbu $v0, 0xa($a0)
    if (v0 == 0) goto label_0x6fe818;                           // 0x006fe808: beqz $v0, 0x6fe818
    s0 = a0;                                                    // 0x006fe80c: move $s0, $a0
    goto label_0x6fe850;                                        // 0x006fe810: b 0x6fe850
    v0 = 0x3f80 << 16;                                          // 0x006fe814: lui $v0, 0x3f80
label_0x6fe818:
    v0 = *(int16_t*)((s0) + 0xe);                               // 0x006fe818: lh $v0, 0xe($s0)
    v0 = v0 + -1;                                               // 0x006fe81c: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x006fe820: sh $v0, 0xe($s0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x006fe824: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x006fe828: dsra32 $v0, $v0, 0x10
    if (v0 > 0) goto label_0x6fe84c;                            // 0x006fe82c: bgtz $v0, 0x6fe84c
    /* nop */                                                   // 0x006fe830: nop 
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x006fe834: lbu $v0, 0xa($s0)
    v0 = v0 + 1;                                                // 0x006fe838: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006fe83c: sb $v0, 0xa($s0)
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x006fe840: sb $zero, 0xb($s0)
    func_00701fe0();  // 701fe0                                 // 0x006fe844: jal 0x701fe0
    *(uint8_t*)((s0) + 0xc48) = 0;                              // 0x006fe848: sb $zero, 0xc48($s0)
label_0x6fe84c:
    v0 = 0x3f80 << 16;                                          // 0x006fe84c: lui $v0, 0x3f80
label_0x6fe850:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006fe850: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006fe854: jal 0x55eb00
    a0 = s0;                                                    // 0x006fe858: move $a0, $s0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006fe85c: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006fe860: lq $s0, 0($sp)
    return;                                                     // 0x006fe864: jr $ra
    sp = sp + 0x20;                                             // 0x006fe868: addiu $sp, $sp, 0x20
}