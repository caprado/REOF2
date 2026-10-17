void func_001b3340() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x90;                                            // 0x001b3340: addiu $sp, $sp, -0x90
    v1 = 3;                                                     // 0x001b3344: addiu $v1, $zero, 3
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x001b3348: sd $ra, 0x20($sp)
    v0 = (v1 < 8) ? 1 : 0;                                      // 0x001b334c: slti $v0, $v1, 8
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x001b3350: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x001b3354: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x001b3358: move $s1, $a0
    *(uint32_t*)((sp) + 0x58) = a2;                             // 0x001b335c: sw $a2, 0x58($sp)
    s0 = a1;                                                    // 0x001b3360: move $s0, $a1
    *(uint64_t*)((sp) + 0x68) = a3;                             // 0x001b3364: sd $a3, 0x68($sp)
    *(uint64_t*)((sp) + 0x70) = t0;                             // 0x001b3368: sd $t0, 0x70($sp)
    *(uint64_t*)((sp) + 0x78) = t1;                             // 0x001b336c: sd $t1, 0x78($sp)
    *(uint64_t*)((sp) + 0x80) = t2;                             // 0x001b3370: sd $t2, 0x80($sp)
    if (v0 != 0) goto label_0x1b3384;                           // 0x001b3374: bnez $v0, 0x1b3384
    *(uint64_t*)((sp) + 0x88) = t3;                             // 0x001b3378: sd $t3, 0x88($sp)
    goto label_0x1b3390;                                        // 0x001b337c: b 0x1b3390
    v1 = 0;                                                     // 0x001b3380: move $v1, $zero
label_0x1b3384:
    v0 = 8;                                                     // 0x001b3384: addiu $v0, $zero, 8
    v0 = v0 - v1;                                               // 0x001b3388: subu $v0, $v0, $v1
    v1 = v0 << 3;                                               // 0x001b338c: sll $v1, $v0, 3
label_0x1b3390:
    a1 = *(int32_t*)((sp) + 0x58);                              // 0x001b3390: lw $a1, 0x58($sp)
    v0 = sp + 0x90;                                             // 0x001b3394: addiu $v0, $sp, 0x90
    a0 = 0x2b << 16;                                            // 0x001b3398: lui $a0, 0x2b
    a2 = v0 - v1;                                               // 0x001b339c: subu $a2, $v0, $v1
    func_0010f528();  // 10f528                                 // 0x001b33a0: jal 0x10f528
    a0 = 0x002abc40;  // a0 + -0x43c0                           // 0x001b33a4: addiu $a0, $a0, -0x43c0
    func_001b3490();  // 1b3490                                 // 0x001b33a8: jal 0x1b3490
    a0 = -1;                                                    // 0x001b33ac: addiu $a0, $zero, -1
    a0 = 8;                                                     // 0x001b33b0: addiu $a0, $zero, 8
    func_001b36e0();  // 1b36e0                                 // 0x001b33b4: jal 0x1b36e0
    a1 = 0xc;                                                   // 0x001b33b8: addiu $a1, $zero, 0xc
    a0 = s1;                                                    // 0x001b33bc: move $a0, $s1
    func_001b3460();  // 1b3460                                 // 0x001b33c0: jal 0x1b3460
    a1 = s0;                                                    // 0x001b33c4: move $a1, $s0
    a0 = 0x2b << 16;                                            // 0x001b33c8: lui $a0, 0x2b
    func_001b34f0();  // 1b34f0                                 // 0x001b33cc: jal 0x1b34f0
    a0 = 0x002abc40;  // a0 + -0x43c0                           // 0x001b33d0: addiu $a0, $a0, -0x43c0
    a0 = 8;                                                     // 0x001b33d4: addiu $a0, $zero, 8
    func_001b36e0();  // 1b36e0                                 // 0x001b33d8: jal 0x1b36e0
    a1 = a0;                                                    // 0x001b33dc: move $a1, $a0
    ra = *(int64_t*)((sp) + 0x20);                              // 0x001b33e0: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x001b33e4: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x001b33e8: lq $s0, 0($sp)
    return;                                                     // 0x001b33ec: jr $ra
    sp = sp + 0x90;                                             // 0x001b33f0: addiu $sp, $sp, 0x90
}