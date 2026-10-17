void func_0063a6b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x0063a6b0: addiu $sp, $sp, -0x60
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x0063a6b4: sd $ra, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x0063a6b8: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0063a6bc: sq $s2, 0x20($sp)
    s3 = a0;                                                    // 0x0063a6c0: move $s3, $a0
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0063a6c4: sq $s1, 0x10($sp)
    s2 = a1;                                                    // 0x0063a6c8: move $s2, $a1
    *(vec128_t*)(sp) = s0;                                      // 0x0063a6cc: sq $s0, 0($sp)
    s1 = 0;                                                     // 0x0063a6d0: move $s1, $zero
    *(float*)((sp) + 0x5c) = FPU_F12;  // Store float           // 0x0063a6d4: swc1 $f12, 0x5c($sp)
    goto label_0x63a720;                                        // 0x0063a6d8: b 0x63a720
    s0 = 0;                                                     // 0x0063a6dc: move $s0, $zero
label_0x63a6e0:
    v0 = 0x48 << 16;                                            // 0x0063a6e0: lui $v0, 0x48
    a0 = v1 + s0;                                               // 0x0063a6e4: addu $a0, $v1, $s0
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x0063a6e8: addiu $v0, $v0, -0x42d0
    a0 = a0 << 8;                                               // 0x0063a6ec: sll $a0, $a0, 8
    v1 = *(uint8_t*)((s3) + 3);                                 // 0x0063a6f0: lbu $v1, 3($s3)
    a1 = v0 + a0;                                               // 0x0063a6f4: addu $a1, $v0, $a0
    v0 = *(uint8_t*)((a1) + 3);                                 // 0x0063a6f8: lbu $v0, 3($a1)
    if (v1 == v0) goto label_0x63a71c;                          // 0x0063a6fc: beq $v1, $v0, 0x63a71c
    a0 = s3;                                                    // 0x0063a700: move $a0, $s3
    a2 = sp + 0x5c;                                             // 0x0063a704: addiu $a2, $sp, 0x5c
    func_0063a470();  // 63a470                                 // 0x0063a708: jal 0x63a470
    a3 = s2;                                                    // 0x0063a70c: move $a3, $s2
    if (v0 == 0) goto label_0x63a71c;                           // 0x0063a710: beqz $v0, 0x63a71c
    /* nop */                                                   // 0x0063a714: nop 
    s1 = v0;                                                    // 0x0063a718: move $s1, $v0
label_0x63a71c:
    s0 = s0 + 1;                                                // 0x0063a71c: addiu $s0, $s0, 1
label_0x63a720:
    v0 = g_0024afcc;  // Global at 0x0024afcc (gp-0x6124)       // 0x0063a720: lw $v0, -0x6124($gp)
    v0 = ((unsigned)s0 < (unsigned)v0) ? 1 : 0;                 // 0x0063a724: sltu $v0, $s0, $v0
    if (v0 != 0) goto label_0x63a6e0;                           // 0x0063a728: bnez $v0, 0x63a6e0
    v1 = s0 << 4;                                               // 0x0063a72c: sll $v1, $s0, 4
    v0 = s1;                                                    // 0x0063a730: move $v0, $s1
    ra = *(int64_t*)((sp) + 0x40);                              // 0x0063a734: ld $ra, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x0063a738: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0063a73c: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0063a740: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0063a744: lq $s0, 0($sp)
    return;                                                     // 0x0063a748: jr $ra
    sp = sp + 0x60;                                             // 0x0063a74c: addiu $sp, $sp, 0x60
}