void func_007d77c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xd0;                                            // 0x007d77c0: addiu $sp, $sp, -0xd0
    v0 = a1 << 1;                                               // 0x007d77c4: sll $v0, $a1, 1
    *(uint64_t*)((sp) + 0xa0) = ra;                             // 0x007d77c8: sd $ra, 0xa0($sp)
    at = 0x80 << 16;                                            // 0x007d77cc: lui $at, 0x80
    *(vec128_t*)((sp) + 0x90) = s7;                             // 0x007d77d0: sq $s7, 0x90($sp)
    v0 = v0 + a1;                                               // 0x007d77d4: addu $v0, $v0, $a1
    *(vec128_t*)((sp) + 0x80) = s6;                             // 0x007d77d8: sq $s6, 0x80($sp)
    v1 = 1;                                                     // 0x007d77dc: addiu $v1, $zero, 1
    *(vec128_t*)((sp) + 0x70) = s5;                             // 0x007d77e0: sq $s5, 0x70($sp)
    s7 = a0;                                                    // 0x007d77e4: move $s7, $a0
    *(vec128_t*)((sp) + 0x60) = s4;                             // 0x007d77e8: sq $s4, 0x60($sp)
    s5 = a1;                                                    // 0x007d77ec: move $s5, $a1
    *(vec128_t*)((sp) + 0x50) = s3;                             // 0x007d77f0: sq $s3, 0x50($sp)
    a1 = v0 << 2;                                               // 0x007d77f4: sll $a1, $v0, 2
    *(vec128_t*)((sp) + 0x40) = s2;                             // 0x007d77f8: sq $s2, 0x40($sp)
    v0 = 0x49 << 16;                                            // 0x007d77fc: lui $v0, 0x49
    *(vec128_t*)((sp) + 0x30) = s1;                             // 0x007d7800: sq $s1, 0x30($sp)
    s4 = a2;                                                    // 0x007d7804: move $s4, $a2
    *(vec128_t*)((sp) + 0x20) = s0;                             // 0x007d7808: sq $s0, 0x20($sp)
    s3 = a3;                                                    // 0x007d780c: move $s3, $a3
    a2 = g_00805844;  // Global at 0x00805844                   // 0x007d7810: lw $a2, 0x5844($at)
    v0 = 0x00490110;  // v0 + 0x110                             // 0x007d7814: addiu $v0, $v0, 0x110
    t0 = sp + 0xb0;                                             // 0x007d7818: addiu $t0, $sp, 0xb0
    t1 = 0;                                                     // 0x007d781c: move $t1, $zero
    t2 = 0;                                                     // 0x007d7820: move $t2, $zero
    t3 = 0;                                                     // 0x007d7824: move $t3, $zero
    a3 = a2 + a1;                                               // 0x007d7828: addu $a3, $a2, $a1
    a1 = *(int8_t*)(a3);                                        // 0x007d782c: lb $a1, 0($a3)
    *(uint64_t*)(sp) = 0;                                       // 0x007d7830: sd $zero, 0($sp)
    v0 = v0 + a1;                                               // 0x007d7834: addu $v0, $v0, $a1
    *(uint64_t*)((sp) + 8) = s3;                                // 0x007d7838: sd $s3, 8($sp)
    *(uint64_t*)((sp) + 0x10) = 0;                              // 0x007d783c: sd $zero, 0x10($sp)
    *(uint64_t*)((sp) + 0x18) = v1;                             // 0x007d7840: sd $v1, 0x18($sp)
    a2 = *(uint8_t*)(v0);                                       // 0x007d7844: lbu $a2, 0($v0)
    a3 = *(int8_t*)((a3) + 2);                                  // 0x007d7848: lb $a3, 2($a3)
    func_007d7990();  // 7d7990                                 // 0x007d784c: jal 0x7d7990
    s2 = -1;                                                    // 0x007d7850: addiu $s2, $zero, -1
    s1 = v0;                                                    // 0x007d7854: move $s1, $v0
    if (s1 != 0) goto label_0x7d7868;                           // 0x007d7858: bnez $s1, 0x7d7868
    at = 0x80 << 16;                                            // 0x007d785c: lui $at, 0x80
    goto label_0x7d795c;                                        // 0x007d7860: b 0x7d795c
    v0 = s2;                                                    // 0x007d7864: move $v0, $s2
label_0x7d7868:
    a0 = g_00805844;  // Global at 0x00805844                   // 0x007d7868: lw $a0, 0x5844($at)
    goto label_0x7d78a8;                                        // 0x007d786c: b 0x7d78a8
    a1 = 0;                                                     // 0x007d7870: move $a1, $zero
label_0x7d7874:
    v0 = v0 + sp;                                               // 0x007d7874: addu $v0, $v0, $sp
    v1 = *(uint16_t*)((v0) + 0xb0);                             // 0x007d7878: lhu $v1, 0xb0($v0)
    if (s5 == v1) goto label_0x7d78a4;                          // 0x007d787c: beq $s5, $v1, 0x7d78a4
    v0 = v1 << 1;                                               // 0x007d7880: sll $v0, $v1, 1
    v0 = v0 + v1;                                               // 0x007d7884: addu $v0, $v0, $v1
    v0 = v0 << 2;                                               // 0x007d7888: sll $v0, $v0, 2
    v0 = a0 + v0;                                               // 0x007d788c: addu $v0, $a0, $v0
    v0 = *(int16_t*)((v0) + 0xa);                               // 0x007d7890: lh $v0, 0xa($v0)
    if (v0 != s4) goto label_0x7d78a4;                          // 0x007d7894: bne $v0, $s4, 0x7d78a4
    /* nop */                                                   // 0x007d7898: nop 
    goto label_0x7d7958;                                        // 0x007d789c: b 0x7d7958
    s2 = a1;                                                    // 0x007d78a0: move $s2, $a1
label_0x7d78a4:
    a1 = a1 + 1;                                                // 0x007d78a4: addiu $a1, $a1, 1
label_0x7d78a8:
    v0 = (a1 < s1) ? 1 : 0;                                     // 0x007d78a8: slt $v0, $a1, $s1
    if (v0 != 0) goto label_0x7d7874;                           // 0x007d78ac: bnez $v0, 0x7d7874
    v0 = a1 << 1;                                               // 0x007d78b0: sll $v0, $a1, 1
    a0 = 0;                                                     // 0x007d78b4: move $a0, $zero
    goto label_0x7d78d4;                                        // 0x007d78b8: b 0x7d78d4
    v1 = 1;                                                     // 0x007d78bc: addiu $v1, $zero, 1
label_0x7d78c0:
    v0 = v0 + sp;                                               // 0x007d78c0: addu $v0, $v0, $sp
    a0 = a0 + 1;                                                // 0x007d78c4: addiu $a0, $a0, 1
    v0 = *(uint16_t*)((v0) + 0xb0);                             // 0x007d78c8: lhu $v0, 0xb0($v0)
    v0 = s3 + v0;                                               // 0x007d78cc: addu $v0, $s3, $v0
    *(uint8_t*)(v0) = v1;                                       // 0x007d78d0: sb $v1, 0($v0)
label_0x7d78d4:
    v0 = (a0 < s1) ? 1 : 0;                                     // 0x007d78d4: slt $v0, $a0, $s1
    if (v0 != 0) goto label_0x7d78c0;                           // 0x007d78d8: bnez $v0, 0x7d78c0
    v0 = a0 << 1;                                               // 0x007d78dc: sll $v0, $a0, 1
    goto label_0x7d794c;                                        // 0x007d78e0: b 0x7d794c
    s0 = 0;                                                     // 0x007d78e4: move $s0, $zero
label_0x7d78e8:
    v0 = v0 + sp;                                               // 0x007d78e8: addu $v0, $v0, $sp
    s6 = v0 + 0xb0;                                             // 0x007d78ec: addiu $s6, $v0, 0xb0
    a0 = *(uint16_t*)(s6);                                      // 0x007d78f0: lhu $a0, 0($s6)
    if (s5 == a0) goto label_0x7d7948;                          // 0x007d78f4: beq $s5, $a0, 0x7d7948
    a1 = s4;                                                    // 0x007d78f8: move $a1, $s4
    func_007d9310();  // 7d9310                                 // 0x007d78fc: jal 0x7d9310
    /* nop */                                                   // 0x007d7900: nop 
    v1 = v0 & 0xff;                                             // 0x007d7904: andi $v1, $v0, 0xff
    v0 = 1;                                                     // 0x007d7908: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x7d7948;                          // 0x007d790c: bne $v1, $v0, 0x7d7948
    /* nop */                                                   // 0x007d7910: nop 
    a1 = *(uint16_t*)(s6);                                      // 0x007d7914: lhu $a1, 0($s6)
    at = 0x80 << 16;                                            // 0x007d7918: lui $at, 0x80
    v0 = g_00805844;  // Global at 0x00805844                   // 0x007d791c: lw $v0, 0x5844($at)
    a0 = s7;                                                    // 0x007d7920: move $a0, $s7
    a2 = s4;                                                    // 0x007d7924: move $a2, $s4
    v1 = a1 << 1;                                               // 0x007d7928: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x007d792c: addu $v1, $v1, $a1
    v1 = v1 << 2;                                               // 0x007d7930: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x007d7934: addu $v0, $v0, $v1
    a1 = *(int16_t*)((v0) + 0xa);                               // 0x007d7938: lh $a1, 0xa($v0)
    func_007d77c0();  // 7d77c0                                 // 0x007d793c: jal 0x7d77c0
    a3 = s3;                                                    // 0x007d7940: move $a3, $s3
    s2 = v0;                                                    // 0x007d7944: move $s2, $v0
label_0x7d7948:
    s0 = s0 + 1;                                                // 0x007d7948: addiu $s0, $s0, 1
label_0x7d794c:
    v0 = (s0 < s1) ? 1 : 0;                                     // 0x007d794c: slt $v0, $s0, $s1
    if (v0 != 0) goto label_0x7d78e8;                           // 0x007d7950: bnez $v0, 0x7d78e8
    v0 = s0 << 1;                                               // 0x007d7954: sll $v0, $s0, 1
label_0x7d7958:
    v0 = s2;                                                    // 0x007d7958: move $v0, $s2
label_0x7d795c:
    ra = *(int64_t*)((sp) + 0xa0);                              // 0x007d795c: ld $ra, 0xa0($sp)
    s7 = *(vec128_t*)((sp) + 0x90);                             // 0x007d7960: lq $s7, 0x90($sp)
    s6 = *(vec128_t*)((sp) + 0x80);                             // 0x007d7964: lq $s6, 0x80($sp)
    s5 = *(vec128_t*)((sp) + 0x70);                             // 0x007d7968: lq $s5, 0x70($sp)
    s4 = *(vec128_t*)((sp) + 0x60);                             // 0x007d796c: lq $s4, 0x60($sp)
    s3 = *(vec128_t*)((sp) + 0x50);                             // 0x007d7970: lq $s3, 0x50($sp)
    s2 = *(vec128_t*)((sp) + 0x40);                             // 0x007d7974: lq $s2, 0x40($sp)
    s1 = *(vec128_t*)((sp) + 0x30);                             // 0x007d7978: lq $s1, 0x30($sp)
    s0 = *(vec128_t*)((sp) + 0x20);                             // 0x007d797c: lq $s0, 0x20($sp)
    return;                                                     // 0x007d7980: jr $ra
    sp = sp + 0xd0;                                             // 0x007d7984: addiu $sp, $sp, 0xd0
}