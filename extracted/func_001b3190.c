void func_001b3190() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xa0;                                            // 0x001b3190: addiu $sp, $sp, -0xa0
    v1 = 4;                                                     // 0x001b3194: addiu $v1, $zero, 4
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x001b3198: sd $ra, 0x30($sp)
    v0 = (v1 < 8) ? 1 : 0;                                      // 0x001b319c: slti $v0, $v1, 8
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x001b31a0: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x001b31a4: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x001b31a8: move $s2, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x001b31ac: sq $s0, 0($sp)
    s1 = a1;                                                    // 0x001b31b0: move $s1, $a1
    *(uint32_t*)((sp) + 0x70) = a3;                             // 0x001b31b4: sw $a3, 0x70($sp)
    s0 = a2;                                                    // 0x001b31b8: move $s0, $a2
    *(uint64_t*)((sp) + 0x80) = t0;                             // 0x001b31bc: sd $t0, 0x80($sp)
    *(uint64_t*)((sp) + 0x88) = t1;                             // 0x001b31c0: sd $t1, 0x88($sp)
    *(uint64_t*)((sp) + 0x90) = t2;                             // 0x001b31c4: sd $t2, 0x90($sp)
    if (v0 != 0) goto label_0x1b31d8;                           // 0x001b31c8: bnez $v0, 0x1b31d8
    *(uint64_t*)((sp) + 0x98) = t3;                             // 0x001b31cc: sd $t3, 0x98($sp)
    goto label_0x1b31e4;                                        // 0x001b31d0: b 0x1b31e4
    v1 = 0;                                                     // 0x001b31d4: move $v1, $zero
label_0x1b31d8:
    v0 = 8;                                                     // 0x001b31d8: addiu $v0, $zero, 8
    v0 = v0 - v1;                                               // 0x001b31dc: subu $v0, $v0, $v1
    v1 = v0 << 3;                                               // 0x001b31e0: sll $v1, $v0, 3
label_0x1b31e4:
    a1 = *(int32_t*)((sp) + 0x70);                              // 0x001b31e4: lw $a1, 0x70($sp)
    v0 = sp + 0xa0;                                             // 0x001b31e8: addiu $v0, $sp, 0xa0
    a0 = 0x2b << 16;                                            // 0x001b31ec: lui $a0, 0x2b
    a2 = v0 - v1;                                               // 0x001b31f0: subu $a2, $v0, $v1
    func_0010f528();  // 10f528                                 // 0x001b31f4: jal 0x10f528
    a0 = 0x002aac40;  // a0 + -0x53c0                           // 0x001b31f8: addiu $a0, $a0, -0x53c0
    func_001b3490();  // 1b3490                                 // 0x001b31fc: jal 0x1b3490
    a0 = s0;                                                    // 0x001b3200: move $a0, $s0
    a0 = 8;                                                     // 0x001b3204: addiu $a0, $zero, 8
    func_001b36e0();  // 1b36e0                                 // 0x001b3208: jal 0x1b36e0
    a1 = 0xc;                                                   // 0x001b320c: addiu $a1, $zero, 0xc
    a0 = s2;                                                    // 0x001b3210: move $a0, $s2
    func_001b3460();  // 1b3460                                 // 0x001b3214: jal 0x1b3460
    a1 = s1;                                                    // 0x001b3218: move $a1, $s1
    a0 = 0x2b << 16;                                            // 0x001b321c: lui $a0, 0x2b
    func_001b34f0();  // 1b34f0                                 // 0x001b3220: jal 0x1b34f0
    a0 = 0x002aac40;  // a0 + -0x53c0                           // 0x001b3224: addiu $a0, $a0, -0x53c0
    a0 = 8;                                                     // 0x001b3228: addiu $a0, $zero, 8
    func_001b36e0();  // 1b36e0                                 // 0x001b322c: jal 0x1b36e0
    a1 = a0;                                                    // 0x001b3230: move $a1, $a0
    func_001b3490();  // 1b3490                                 // 0x001b3234: jal 0x1b3490
    a0 = -1;                                                    // 0x001b3238: addiu $a0, $zero, -1
    ra = *(int64_t*)((sp) + 0x30);                              // 0x001b323c: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x001b3240: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x001b3244: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x001b3248: lq $s0, 0($sp)
    return;                                                     // 0x001b324c: jr $ra
    sp = sp + 0xa0;                                             // 0x001b3250: addiu $sp, $sp, 0xa0
}