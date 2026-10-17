void func_006769a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006769a0: addiu $sp, $sp, -0x20
    v0 = 0x3f80 << 16;                                          // 0x006769a4: lui $v0, 0x3f80
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006769a8: sd $ra, 0x10($sp)
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006769ac: mtc1 $v0, $f12
    *(vec128_t*)(sp) = s0;                                      // 0x006769b0: sq $s0, 0($sp)
    func_0055eb00();  // 55eb00                                 // 0x006769b4: jal 0x55eb00
    s0 = a0;                                                    // 0x006769b8: move $s0, $a0
    v1 = *(int16_t*)((s0) + 0xe);                               // 0x006769bc: lh $v1, 0xe($s0)
    v1 = v1 + -1;                                               // 0x006769c0: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x006769c4: sh $v1, 0xe($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x006769c8: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x006769cc: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x6769ec;                            // 0x006769d0: bgtz $v1, 0x6769ec
    a1 = 4;                                                     // 0x006769d4: addiu $a1, $zero, 4
    a0 = s0;                                                    // 0x006769d8: move $a0, $s0
    func_00685980();  // 685980                                 // 0x006769dc: jal 0x685980
    a2 = a1;                                                    // 0x006769e0: move $a2, $a1
    goto label_0x676a18;                                        // 0x006769e4: b 0x676a18
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006769e8: ld $ra, 0x10($sp)
label_0x6769ec:
    v1 = *(int32_t*)((s0) + 0xcb0);                             // 0x006769ec: lw $v1, 0xcb0($s0)
    v1 = v1 & 0x800;                                            // 0x006769f0: andi $v1, $v1, 0x800
    if (v1 == 0) goto label_0x676a14;                           // 0x006769f4: beqz $v1, 0x676a14
    /* nop */                                                   // 0x006769f8: nop 
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x006769fc: lbu $v0, 0xa($s0)
    v0 = v0 + 1;                                                // 0x00676a00: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00676a04: sb $v0, 0xa($s0)
    func_00611470();  // 611470                                 // 0x00676a08: jal 0x611470
    a0 = *(uint8_t*)((s0) + 0xca2);                             // 0x00676a0c: lbu $a0, 0xca2($s0)
    *(uint16_t*)((s0) + 0xc) = v0;                              // 0x00676a10: sh $v0, 0xc($s0)
label_0x676a14:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00676a14: ld $ra, 0x10($sp)
label_0x676a18:
    s0 = *(vec128_t*)(sp);                                      // 0x00676a18: lq $s0, 0($sp)
    return;                                                     // 0x00676a1c: jr $ra
    sp = sp + 0x20;                                             // 0x00676a20: addiu $sp, $sp, 0x20
}