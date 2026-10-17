void func_006f5390() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006f5390: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006f5394: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006f5398: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x006f539c: move $s0, $a0
    a0 = s0 + 0x38;                                             // 0x006f53a0: addiu $a0, $s0, 0x38
    a2 = s0 + 0xd18;                                            // 0x006f53a4: addiu $a2, $s0, 0xd18
    func_003434f0();  // 3434f0                                 // 0x006f53a8: jal 0x3434f0
    a1 = a0;                                                    // 0x006f53ac: move $a1, $a0
    a0 = s0 + 0xd18;                                            // 0x006f53b0: addiu $a0, $s0, 0xd18
    a2 = s0 + 0xcc;                                             // 0x006f53b4: addiu $a2, $s0, 0xcc
    func_003434f0();  // 3434f0                                 // 0x006f53b8: jal 0x3434f0
    a1 = a0;                                                    // 0x006f53bc: move $a1, $a0
    func_006f5440();  // 6f5440                                 // 0x006f53c0: jal 0x6f5440
    a0 = s0;                                                    // 0x006f53c4: move $a0, $s0
    v0 = 0x3f80 << 16;                                          // 0x006f53c8: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006f53cc: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006f53d0: jal 0x55eb00
    a0 = s0;                                                    // 0x006f53d4: move $a0, $s0
    a0 = (int64_t)v0 << 0x38;                                   // 0x006f53d8: dsll32 $a0, $v0, 0x18
    v1 = 1;                                                     // 0x006f53dc: addiu $v1, $zero, 1
    a0 = (int64_t)a0 >> 0x38;                                   // 0x006f53e0: dsra32 $a0, $a0, 0x18
    if (a0 != v1) goto label_0x6f5428;                          // 0x006f53e4: bne $a0, $v1, 0x6f5428
    /* nop */                                                   // 0x006f53e8: nop 
    v1 = *(int16_t*)((s0) + 0x92);                              // 0x006f53ec: lh $v1, 0x92($s0)
    v0 = 0x41a0 << 16;                                          // 0x006f53f0: lui $v0, 0x41a0
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006f53f4: mtc1 $v0, $f12
    a0 = s0;                                                    // 0x006f53f8: move $a0, $s0
    a1 = 7;                                                     // 0x006f53fc: addiu $a1, $zero, 7
    v0 = v1 + 0x7fff;                                           // 0x006f5400: addiu $v0, $v1, 0x7fff
    v0 = v0 + 1;                                                // 0x006f5404: addiu $v0, $v0, 1
    func_006f7500();  // 6f7500                                 // 0x006f5408: jal 0x6f7500
    *(uint16_t*)((s0) + 0x92) = v0;                             // 0x006f540c: sh $v0, 0x92($s0)
    func_0055efb0();  // 55efb0                                 // 0x006f5410: jal 0x55efb0
    a0 = s0;                                                    // 0x006f5414: move $a0, $s0
    a0 = s0;                                                    // 0x006f5418: move $a0, $s0
    a1 = 1;                                                     // 0x006f541c: addiu $a1, $zero, 1
    func_006f7030();  // 6f7030                                 // 0x006f5420: jal 0x6f7030
    a2 = 8;                                                     // 0x006f5424: addiu $a2, $zero, 8
label_0x6f5428:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006f5428: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006f542c: lq $s0, 0($sp)
    return;                                                     // 0x006f5430: jr $ra
    sp = sp + 0x20;                                             // 0x006f5434: addiu $sp, $sp, 0x20
}