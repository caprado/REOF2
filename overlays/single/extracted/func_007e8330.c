void func_007e8330() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x007e8330: addiu $sp, $sp, -0x80
    *(uint64_t*)((sp) + 0x70) = ra;                             // 0x007e8334: sd $ra, 0x70($sp)
    *(vec128_t*)((sp) + 0x60) = s6;                             // 0x007e8338: sq $s6, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x007e833c: sq $s5, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x007e8340: sq $s4, 0x40($sp)
    s5 = a0;                                                    // 0x007e8344: move $s5, $a0
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x007e8348: sq $s3, 0x30($sp)
    s4 = a1;                                                    // 0x007e834c: move $s4, $a1
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x007e8350: sq $s2, 0x20($sp)
    s3 = a2;                                                    // 0x007e8354: move $s3, $a2
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x007e8358: sq $s1, 0x10($sp)
    s2 = 0;                                                     // 0x007e835c: move $s2, $zero
    *(vec128_t*)(sp) = s0;                                      // 0x007e8360: sq $s0, 0($sp)
    s1 = -1;                                                    // 0x007e8364: addiu $s1, $zero, -1
    goto label_0x7e83e4;                                        // 0x007e8368: b 0x7e83e4
    s0 = 0xff;                                                  // 0x007e836c: daddiu $s0, $zero, 0xff
label_0x7e8370:
    a0 = *(uint8_t*)(s6);                                       // 0x007e8370: lbu $a0, 0($s6)
    if (a0 == 0) goto label_0x7e83e0;                           // 0x007e8374: beqz $a0, 0x7e83e0
    a1 = 1;                                                     // 0x007e8378: addiu $a1, $zero, 1
    func_00588d30();  // 588d30                                 // 0x007e837c: jal 0x588d30
    /* nop */                                                   // 0x007e8380: nop 
    if (v0 == 0) goto label_0x7e83e0;                           // 0x007e8384: beqz $v0, 0x7e83e0
    /* nop */                                                   // 0x007e8388: nop 
    a1 = *(uint8_t*)(s6);                                       // 0x007e838c: lbu $a1, 0($s6)
    v1 = 0x39 << 16;                                            // 0x007e8390: lui $v1, 0x39
    v1 = 0x00397b40;  // v1 + 0x7b40                            // 0x007e8394: addiu $v1, $v1, 0x7b40
    v0 = 0x135;                                                 // 0x007e8398: addiu $v0, $zero, 0x135
    a0 = a1 << 4;                                               // 0x007e839c: sll $a0, $a1, 4
    a0 = a0 - a1;                                               // 0x007e83a0: subu $a0, $a0, $a1
    a0 = a0 << 2;                                               // 0x007e83a4: sll $a0, $a0, 2
    v1 = v1 + a0;                                               // 0x007e83a8: addu $v1, $v1, $a0
    v1 = *(uint16_t*)((v1) + 6);                                // 0x007e83ac: lhu $v1, 6($v1)
    if (v1 == v0) goto label_0x7e83e0;                          // 0x007e83b0: beq $v1, $v0, 0x7e83e0
    a0 = s5;                                                    // 0x007e83b4: move $a0, $s5
    func_007e7be0();  // 7e7be0                                 // 0x007e83b8: jal 0x7e7be0
    /* nop */                                                   // 0x007e83bc: nop 
    v1 = v0 & 0xff;                                             // 0x007e83c0: andi $v1, $v0, 0xff
    v0 = s0 & 0xff;                                             // 0x007e83c4: andi $v0, $s0, 0xff
    at = (v1 < v0) ? 1 : 0;                                     // 0x007e83c8: slt $at, $v1, $v0
    if (at == 0) goto label_0x7e83e0;                           // 0x007e83cc: beqz $at, 0x7e83e0
    /* nop */                                                   // 0x007e83d0: nop 
    s1 = (int64_t)s2 << 0x38;                                   // 0x007e83d4: dsll32 $s1, $s2, 0x18
    s0 = v1;                                                    // 0x007e83d8: move $s0, $v1
    s1 = (int64_t)s1 >> 0x38;                                   // 0x007e83dc: dsra32 $s1, $s1, 0x18
label_0x7e83e0:
    s2 = s2 + 1;                                                // 0x007e83e0: addiu $s2, $s2, 1
label_0x7e83e4:
    v0 = (s2 < s3) ? 1 : 0;                                     // 0x007e83e4: slt $v0, $s2, $s3
    if (v0 != 0) goto label_0x7e8370;                           // 0x007e83e8: bnez $v0, 0x7e8370
    s6 = s4 + s2;                                               // 0x007e83ec: addu $s6, $s4, $s2
    v0 = s1;                                                    // 0x007e83f0: move $v0, $s1
    ra = *(int64_t*)((sp) + 0x70);                              // 0x007e83f4: ld $ra, 0x70($sp)
    s6 = *(vec128_t*)((sp) + 0x60);                             // 0x007e83f8: lq $s6, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x007e83fc: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x007e8400: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x007e8404: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x007e8408: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x007e840c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x007e8410: lq $s0, 0($sp)
    return;                                                     // 0x007e8414: jr $ra
    sp = sp + 0x80;                                             // 0x007e8418: addiu $sp, $sp, 0x80
}