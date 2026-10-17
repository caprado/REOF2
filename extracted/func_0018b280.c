void func_0018b280() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x90;                                            // 0x0018b280: addiu $sp, $sp, -0x90
    v0 = 0x21 << 16;                                            // 0x0018b284: lui $v0, 0x21
    *(uint64_t*)((sp) + 0x80) = ra;                             // 0x0018b288: sd $ra, 0x80($sp)
    v1 = a2 << 2;                                               // 0x0018b28c: sll $v1, $a2, 2
    *(vec128_t*)((sp) + 0x70) = s7;                             // 0x0018b290: sq $s7, 0x70($sp)
    v0 = 0x00216340;  // v0 + 0x6340                            // 0x0018b294: addiu $v0, $v0, 0x6340
    *(vec128_t*)((sp) + 0x60) = s6;                             // 0x0018b298: sq $s6, 0x60($sp)
    v1 = v0 + v1;                                               // 0x0018b29c: addu $v1, $v0, $v1
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x0018b2a0: sq $s5, 0x50($sp)
    s6 = a1;                                                    // 0x0018b2a4: move $s6, $a1
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x0018b2a8: sq $s4, 0x40($sp)
    s5 = a2;                                                    // 0x0018b2ac: move $s5, $a2
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x0018b2b0: sq $s3, 0x30($sp)
    s4 = a3;                                                    // 0x0018b2b4: move $s4, $a3
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0018b2b8: sq $s2, 0x20($sp)
    s3 = t0;                                                    // 0x0018b2bc: move $s3, $t0
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0018b2c0: sq $s1, 0x10($sp)
    s2 = 0;                                                     // 0x0018b2c4: move $s2, $zero
    *(vec128_t*)(sp) = s0;                                      // 0x0018b2c8: sq $s0, 0($sp)
    s0 = *(int32_t*)((a0) + 0x20);                              // 0x0018b2cc: lw $s0, 0x20($a0)
    v0 = *(int32_t*)((a0) + 0x2c);                              // 0x0018b2d0: lw $v0, 0x2c($a0)
    s1 = *(int32_t*)(v1);                                       // 0x0018b2d4: lw $s1, 0($v1)
    goto label_0x18b308;                                        // 0x0018b2d8: b 0x18b308
    s7 = s0 + v0;                                               // 0x0018b2dc: addu $s7, $s0, $v0
label_0x18b2e0:
    a1 = s4;                                                    // 0x0018b2e0: move $a1, $s4
    a3 = *(uint8_t*)(v0);                                       // 0x0018b2e4: lbu $a3, 0($v0)
    a2 = s5;                                                    // 0x0018b2e8: move $a2, $s5
    v0 = a3 << 2;                                               // 0x0018b2ec: sll $v0, $a3, 2
    v0 = s7 + v0;                                               // 0x0018b2f0: addu $v0, $s7, $v0
    v0 = *(int32_t*)(v0);                                       // 0x0018b2f4: lw $v0, 0($v0)
    func_0018b370();  // 18b370                                 // 0x0018b2f8: jal 0x18b370
    a0 = s0 + v0;                                               // 0x0018b2fc: addu $a0, $s0, $v0
    s4 = s4 + s1;                                               // 0x0018b300: addu $s4, $s4, $s1
    s2 = s2 + 1;                                                // 0x0018b304: addiu $s2, $s2, 1
label_0x18b308:
    v0 = (s2 < s6) ? 1 : 0;                                     // 0x0018b308: slt $v0, $s2, $s6
    if (v0 != 0) goto label_0x18b2e0;                           // 0x0018b30c: bnez $v0, 0x18b2e0
    v0 = s3 + s2;                                               // 0x0018b310: addu $v0, $s3, $s2
    a1 = 1;                                                     // 0x0018b314: addiu $a1, $zero, 1
    a0 = s4;                                                    // 0x0018b318: move $a0, $s4
    a2 = a1;                                                    // 0x0018b31c: move $a2, $a1
    func_0018c660();  // 18c660                                 // 0x0018b320: jal 0x18c660
    a3 = 0;                                                     // 0x0018b324: move $a3, $zero
    *(uint32_t*)((s4) + 8) = 0;                                 // 0x0018b328: sw $zero, 8($s4)
    *(uint32_t*)((s4) + 0xc) = 0;                               // 0x0018b32c: sw $zero, 0xc($s4)
    *(uint32_t*)((s4) + 0x10) = 0;                              // 0x0018b330: sw $zero, 0x10($s4)
    *(uint32_t*)((s4) + 0x14) = 0;                              // 0x0018b334: sw $zero, 0x14($s4)
    *(uint32_t*)((s4) + 0x18) = 0;                              // 0x0018b338: sw $zero, 0x18($s4)
    *(uint32_t*)((s4) + 0x1c) = 0;                              // 0x0018b33c: sw $zero, 0x1c($s4)
    ra = *(int64_t*)((sp) + 0x80);                              // 0x0018b340: ld $ra, 0x80($sp)
    s7 = *(vec128_t*)((sp) + 0x70);                             // 0x0018b344: lq $s7, 0x70($sp)
    s6 = *(vec128_t*)((sp) + 0x60);                             // 0x0018b348: lq $s6, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x0018b34c: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x0018b350: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x0018b354: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0018b358: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0018b35c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0018b360: lq $s0, 0($sp)
    return;                                                     // 0x0018b364: jr $ra
    sp = sp + 0x90;                                             // 0x0018b368: addiu $sp, $sp, 0x90
}