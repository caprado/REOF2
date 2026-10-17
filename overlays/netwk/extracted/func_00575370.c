void func_00575370() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xb0;                                            // 0x00575370: addiu $sp, $sp, -0xb0
    *(uint64_t*)((sp) + 0x70) = ra;                             // 0x00575374: sd $ra, 0x70($sp)
    *(vec128_t*)((sp) + 0x60) = s6;                             // 0x00575378: sq $s6, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x0057537c: sq $s5, 0x50($sp)
    s6 = t3;                                                    // 0x00575380: move $s6, $t3
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x00575384: sq $s4, 0x40($sp)
    s5 = a0;                                                    // 0x00575388: move $s5, $a0
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x0057538c: sq $s3, 0x30($sp)
    s4 = a2;                                                    // 0x00575390: move $s4, $a2
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00575394: sq $s2, 0x20($sp)
    s3 = a3;                                                    // 0x00575398: move $s3, $a3
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0057539c: sq $s1, 0x10($sp)
    s2 = t0;                                                    // 0x005753a0: move $s2, $t0
    *(vec128_t*)(sp) = s0;                                      // 0x005753a4: sq $s0, 0($sp)
    s1 = t1;                                                    // 0x005753a8: move $s1, $t1
    *(uint32_t*)((sp) + 0x8c) = a1;                             // 0x005753ac: sw $a1, 0x8c($sp)
    s0 = t2;                                                    // 0x005753b0: move $s0, $t2
    a1 = 5;                                                     // 0x005753b4: addiu $a1, $zero, 5
    func_001aea70();  // 1aea70                                 // 0x005753b8: jal 0x1aea70
    a0 = 4;                                                     // 0x005753bc: addiu $a0, $zero, 4
    a0 = 0x63;                                                  // 0x005753c0: addiu $a0, $zero, 0x63
    func_00196050();  // 196050                                 // 0x005753c4: jal 0x196050
    a1 = 1 << 16;                                               // 0x005753c8: lui $a1, 1
    a0 = 0x6c;                                                  // 0x005753cc: addiu $a0, $zero, 0x6c
    func_00196050();  // 196050                                 // 0x005753d0: jal 0x196050
    a1 = 0;                                                     // 0x005753d4: move $a1, $zero
    a0 = 1;                                                     // 0x005753d8: addiu $a0, $zero, 1
    func_0019d440();  // 19d440                                 // 0x005753dc: jal 0x19d440
    a1 = sp + 0x8c;                                             // 0x005753e0: addiu $a1, $sp, 0x8c
    a1 = *(int32_t*)((sp) + 0x8c);                              // 0x005753e4: lw $a1, 0x8c($sp)
    func_00196050();  // 196050                                 // 0x005753e8: jal 0x196050
    a0 = 4;                                                     // 0x005753ec: addiu $a0, $zero, 4
    v1 = *(int16_t*)((sp) + 0xb0);                              // 0x005753f0: lh $v1, 0xb0($sp)
    a0 = sp + 0x90;                                             // 0x005753f4: addiu $a0, $sp, 0x90
    v0 = *(int16_t*)((sp) + 0xb8);                              // 0x005753f8: lh $v0, 0xb8($sp)
    *(uint32_t*)((sp) + 0x98) = s5;                             // 0x005753fc: sw $s5, 0x98($sp)
    *(uint16_t*)((sp) + 0x90) = s4;                             // 0x00575400: sh $s4, 0x90($sp)
    *(uint16_t*)((sp) + 0x92) = s3;                             // 0x00575404: sh $s3, 0x92($sp)
    *(uint16_t*)((sp) + 0x94) = s2;                             // 0x00575408: sh $s2, 0x94($sp)
    *(uint16_t*)((sp) + 0xa0) = v1;                             // 0x0057540c: sh $v1, 0xa0($sp)
    *(uint16_t*)((sp) + 0xa2) = v0;                             // 0x00575410: sh $v0, 0xa2($sp)
    *(uint16_t*)((sp) + 0x96) = s1;                             // 0x00575414: sh $s1, 0x96($sp)
    *(uint16_t*)((sp) + 0x9c) = s0;                             // 0x00575418: sh $s0, 0x9c($sp)
    func_00575600();  // 575600                                 // 0x0057541c: jal 0x575600
    *(uint16_t*)((sp) + 0x9e) = s6;                             // 0x00575420: sh $s6, 0x9e($sp)
    ra = *(int64_t*)((sp) + 0x70);                              // 0x00575424: ld $ra, 0x70($sp)
    s6 = *(vec128_t*)((sp) + 0x60);                             // 0x00575428: lq $s6, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x0057542c: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x00575430: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x00575434: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00575438: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0057543c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00575440: lq $s0, 0($sp)
    return;                                                     // 0x00575444: jr $ra
    sp = sp + 0xb0;                                             // 0x00575448: addiu $sp, $sp, 0xb0
}