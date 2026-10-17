void func_00676850() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00676850: addiu $sp, $sp, -0x20
    v0 = 0x3f80 << 16;                                          // 0x00676854: lui $v0, 0x3f80
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00676858: sd $ra, 0x10($sp)
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0067685c: mtc1 $v0, $f12
    *(vec128_t*)(sp) = s0;                                      // 0x00676860: sq $s0, 0($sp)
    func_0055eb00();  // 55eb00                                 // 0x00676864: jal 0x55eb00
    s0 = a0;                                                    // 0x00676868: move $s0, $a0
    v1 = *(int16_t*)((s0) + 0xc);                               // 0x0067686c: lh $v1, 0xc($s0)
    v1 = v1 + -1;                                               // 0x00676870: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xc) = v1;                              // 0x00676874: sh $v1, 0xc($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x00676878: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x0067687c: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x6768ac;                            // 0x00676880: bgtz $v1, 0x6768ac
    /* nop */                                                   // 0x00676884: nop 
    v1 = *(int32_t*)((s0) + 0xcb0);                             // 0x00676888: lw $v1, 0xcb0($s0)
    v1 = v1 & 0x800;                                            // 0x0067688c: andi $v1, $v1, 0x800
    if (v1 == 0) goto label_0x6768a8;                           // 0x00676890: beqz $v1, 0x6768a8
    v1 = 1;                                                     // 0x00676894: addiu $v1, $zero, 1
    func_00685160();  // 685160                                 // 0x00676898: jal 0x685160
    a0 = s0;                                                    // 0x0067689c: move $a0, $s0
    goto label_0x6768b0;                                        // 0x006768a0: b 0x6768b0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006768a4: ld $ra, 0x10($sp)
label_0x6768a8:
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x006768a8: sb $v1, 0xa($s0)
label_0x6768ac:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006768ac: ld $ra, 0x10($sp)
label_0x6768b0:
    s0 = *(vec128_t*)(sp);                                      // 0x006768b0: lq $s0, 0($sp)
    return;                                                     // 0x006768b4: jr $ra
    sp = sp + 0x20;                                             // 0x006768b8: addiu $sp, $sp, 0x20
}