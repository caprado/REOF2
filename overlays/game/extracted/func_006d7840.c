void func_006d7840() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x006d7840: addiu $sp, $sp, -0x50
    a1 = 0x47 << 16;                                            // 0x006d7844: lui $a1, 0x47
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x006d7848: sd $ra, 0x40($sp)
    at = 0x31 << 16;                                            // 0x006d784c: lui $at, 0x31
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x006d7850: sq $s3, 0x30($sp)
    a1 = 0x004776e0;  // a1 + 0x76e0                            // 0x006d7854: addiu $a1, $a1, 0x76e0
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x006d7858: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006d785c: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006d7860: sq $s0, 0($sp)
    v1 = *(int32_t*)((a0) + 8);                                 // 0x006d7864: lw $v1, 8($a0)
    s3 = *(int32_t*)(a0);                                       // 0x006d7868: lw $s3, 0($a0)
    s2 = *(int32_t*)((a0) + 4);                                 // 0x006d786c: lw $s2, 4($a0)
    v0 = *(int32_t*)((a0) + 0xc);                               // 0x006d7870: lw $v0, 0xc($a0)
    s1 = *(int32_t*)((a0) + 0x10);                              // 0x006d7874: lw $s1, 0x10($a0)
    v1 = v1 << 1;                                               // 0x006d7878: sll $v1, $v1, 1
    a0 = g_003137bc;  // Global at 0x003137bc                   // 0x006d787c: lhu $a0, 0x37bc($at)
    a0 = a0 << 6;                                               // 0x006d7880: sll $a0, $a0, 6
    a0 = a1 + a0;                                               // 0x006d7884: addu $a0, $a1, $a0
    v1 = v1 + a0;                                               // 0x006d7888: addu $v1, $v1, $a0
    v1 = *(int16_t*)(v1);                                       // 0x006d788c: lh $v1, 0($v1)
    if (v1 > 0) goto label_0x6d789c;                            // 0x006d7890: bgtz $v1, 0x6d789c
    a2 = 0;                                                     // 0x006d7894: move $a2, $zero
    a2 = 1;                                                     // 0x006d7898: addiu $a2, $zero, 1
label_0x6d789c:
    if (a2 == 0) goto label_0x6d7a14;                           // 0x006d789c: beqz $a2, 0x6d7a14
    a0 = (unsigned)s1 >> 5;                                     // 0x006d78a0: srl $a0, $s1, 5
    v1 = 0x49 << 16;                                            // 0x006d78a4: lui $v1, 0x49
    a1 = a0 << 2;                                               // 0x006d78a8: sll $a1, $a0, 2
    v1 = 0x0048fff0;  // v1 + -0x10                             // 0x006d78ac: addiu $v1, $v1, -0x10
    a1 = v1 + a1;                                               // 0x006d78b0: addu $a1, $v1, $a1
    a0 = s1 & 0x1f;                                             // 0x006d78b4: andi $a0, $s1, 0x1f
    v1 = 1;                                                     // 0x006d78b8: addiu $v1, $zero, 1
    a0 = v1 << a0;                                              // 0x006d78bc: sllv $a0, $v1, $a0
    v1 = *(int32_t*)(a1);                                       // 0x006d78c0: lw $v1, 0($a1)
    v1 = v1 & a0;                                               // 0x006d78c4: and $v1, $v1, $a0
    if (v1 != 0) goto label_0x6d7a14;                           // 0x006d78c8: bnez $v1, 0x6d7a14
    at = 0x49 << 16;                                            // 0x006d78cc: lui $at, 0x49
    v1 = v0 << 4;                                               // 0x006d78d0: sll $v1, $v0, 4
    a1 = g_004912bd;  // Global at 0x004912bd                   // 0x006d78d4: lbu $a1, 0x12bd($at)
    v0 = v1 + v0;                                               // 0x006d78d8: addu $v0, $v1, $v0
    a0 = 0x39 << 16;                                            // 0x006d78dc: lui $a0, 0x39
    v0 = v0 << 4;                                               // 0x006d78e0: sll $v0, $v0, 4
    a0 = 0x00388df0;  // a0 + -0x7210                           // 0x006d78e4: addiu $a0, $a0, -0x7210
    v1 = a1 << 4;                                               // 0x006d78e8: sll $v1, $a1, 4
    a1 = v1 + a1;                                               // 0x006d78ec: addu $a1, $v1, $a1
    v1 = a1 << 2;                                               // 0x006d78f0: sll $v1, $a1, 2
    v1 = a1 + v1;                                               // 0x006d78f4: addu $v1, $a1, $v1
    v1 = v1 << 5;                                               // 0x006d78f8: sll $v1, $v1, 5
    v1 = a0 + v1;                                               // 0x006d78fc: addu $v1, $a0, $v1
    s0 = v0 + v1;                                               // 0x006d7900: addu $s0, $v0, $v1
    v0 = *(uint8_t*)(s0);                                       // 0x006d7904: lbu $v0, 0($s0)
    if (v0 == 0) goto label_0x6d79b8;                           // 0x006d7908: beqz $v0, 0x6d79b8
    /* nop */                                                   // 0x006d790c: nop 
    at = 0x72 << 16;                                            // 0x006d7910: lui $at, 0x72
    v1 = *(int32_t*)((s0) + 0x1c);                              // 0x006d7914: lw $v1, 0x1c($s0)
    v0 = g_0071880c;  // Global at 0x0071880c                   // 0x006d7918: lw $v0, -0x77f4($at)
    if (v1 != v0) goto label_0x6d79b8;                          // 0x006d791c: bne $v1, $v0, 0x6d79b8
    /* nop */                                                   // 0x006d7920: nop 
    v1 = *(int8_t*)((s0) + 4);                                  // 0x006d7924: lb $v1, 4($s0)
    v0 = 6;                                                     // 0x006d7928: addiu $v0, $zero, 6
    if (v1 != v0) goto label_0x6d79b8;                          // 0x006d792c: bne $v1, $v0, 0x6d79b8
    /* nop */                                                   // 0x006d7930: nop 
    func_005c8a10();  // 5c8a10                                 // 0x006d7934: jal 0x5c8a10
    /* nop */                                                   // 0x006d7938: nop 
    at = 0x49 << 16;                                            // 0x006d793c: lui $at, 0x49
    v0 = 0x48 << 16;                                            // 0x006d7940: lui $v0, 0x48
    a0 = g_004912bd;  // Global at 0x004912bd                   // 0x006d7944: lbu $a0, 0x12bd($at)
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x006d7948: addiu $v0, $v0, -0x42d0
    a1 = 0x1c;                                                  // 0x006d794c: addiu $a1, $zero, 0x1c
    v1 = a0 << 4;                                               // 0x006d7950: sll $v1, $a0, 4
    v1 = v1 + a0;                                               // 0x006d7954: addu $v1, $v1, $a0
    v1 = v1 << 8;                                               // 0x006d7958: sll $v1, $v1, 8
    func_00543dc0();  // 543dc0                                 // 0x006d795c: jal 0x543dc0
    a0 = v0 + v1;                                               // 0x006d7960: addu $a0, $v0, $v1
    a0 = *(int32_t*)((s0) + 0x64);                              // 0x006d7964: lw $a0, 0x64($s0)
    v0 = 2;                                                     // 0x006d7968: addiu $v0, $zero, 2
    v1 = *(int32_t*)((a0) + 0x58);                              // 0x006d796c: lw $v1, 0x58($a0)
    if (v1 != v0) goto label_0x6d7988;                          // 0x006d7970: bne $v1, $v0, 0x6d7988
    at = 0x49 << 16;                                            // 0x006d7974: lui $at, 0x49
    a0 = *(int32_t*)((a0) + 0x5c);                              // 0x006d7978: lw $a0, 0x5c($a0)
    a2 = g_004912bd;  // Global at 0x004912bd                   // 0x006d797c: lbu $a2, 0x12bd($at)
    func_00543620();  // 543620                                 // 0x006d7980: jal 0x543620
    a1 = 0;                                                     // 0x006d7984: move $a1, $zero
label_0x6d7988:
    v0 = *(int8_t*)((s0) + 8);                                  // 0x006d7988: lb $v0, 8($s0)
    if (v0 == 0) goto label_0x6d79b0;                           // 0x006d798c: beqz $v0, 0x6d79b0
    a0 = s0;                                                    // 0x006d7990: move $a0, $s0
    at = 0x49 << 16;                                            // 0x006d7994: lui $at, 0x49
    a0 = *(int32_t*)((s0) + 0x60);                              // 0x006d7998: lw $a0, 0x60($s0)
    a3 = g_004912bd;  // Global at 0x004912bd                   // 0x006d799c: lbu $a3, 0x12bd($at)
    a1 = 0;                                                     // 0x006d79a0: move $a1, $zero
    func_0065f7b0();  // 65f7b0                                 // 0x006d79a4: jal 0x65f7b0
    a2 = 0;                                                     // 0x006d79a8: move $a2, $zero
    a0 = s0;                                                    // 0x006d79ac: move $a0, $s0
label_0x6d79b0:
    func_0058e1a0();  // 58e1a0                                 // 0x006d79b0: jal 0x58e1a0
    /* nop */                                                   // 0x006d79b4: nop 
label_0x6d79b8:
    at = 0x31 << 16;                                            // 0x006d79b8: lui $at, 0x31
    v0 = g_00313814;  // Global at 0x00313814                   // 0x006d79bc: lw $v0, 0x3814($at)
    at = 1 << 16;                                               // 0x006d79c0: lui $at, 1
    at = v0 + at;                                               // 0x006d79c4: addu $at, $v0, $at
    v0 = *(int32_t*)((at) + -0x7ffc);                           // 0x006d79c8: lw $v0, -0x7ffc($at)
    v0 = v0 + s3;                                               // 0x006d79cc: addu $v0, $v0, $s3
    if (s2 == 0) goto label_0x6d79dc;                           // 0x006d79d0: beqz $s2, 0x6d79dc
    v0 = *(uint8_t*)(v0);                                       // 0x006d79d4: lbu $v0, 0($v0)
    s2 = 6;                                                     // 0x006d79d8: addiu $s2, $zero, 6
label_0x6d79dc:
    at = 0x49 << 16;                                            // 0x006d79dc: lui $at, 0x49
    a1 = v0 & 0xff;                                             // 0x006d79e0: andi $a1, $v0, 0xff
    a0 = g_004912bd;  // Global at 0x004912bd                   // 0x006d79e4: lbu $a0, 0x12bd($at)
    v0 = 0x48 << 16;                                            // 0x006d79e8: lui $v0, 0x48
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x006d79ec: addiu $v0, $v0, -0x42d0
    a2 = s2 & 0xff;                                             // 0x006d79f0: andi $a2, $s2, 0xff
    v1 = a0 << 4;                                               // 0x006d79f4: sll $v1, $a0, 4
    v1 = v1 + a0;                                               // 0x006d79f8: addu $v1, $v1, $a0
    v1 = v1 << 8;                                               // 0x006d79fc: sll $v1, $v1, 8
    func_00543270();  // 543270                                 // 0x006d7a00: jal 0x543270
    a0 = v0 + v1;                                               // 0x006d7a04: addu $a0, $v0, $v1
    a0 = s1;                                                    // 0x006d7a08: move $a0, $s1
    func_005433f0();  // 5433f0                                 // 0x006d7a0c: jal 0x5433f0
    a1 = 1;                                                     // 0x006d7a10: addiu $a1, $zero, 1
label_0x6d7a14:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006d7a14: ld $ra, 0x40($sp)
    v0 = 0;                                                     // 0x006d7a18: move $v0, $zero
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x006d7a1c: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x006d7a20: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006d7a24: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006d7a28: lq $s0, 0($sp)
    return;                                                     // 0x006d7a2c: jr $ra
    sp = sp + 0x50;                                             // 0x006d7a30: addiu $sp, $sp, 0x50
}