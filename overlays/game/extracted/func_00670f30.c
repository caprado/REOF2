void func_00670f30() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x00670f30: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x00670f34: sd $ra, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x00670f38: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00670f3c: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00670f40: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00670f44: sq $s0, 0($sp)
    s3 = *(int32_t*)((a0) + 8);                                 // 0x00670f48: lw $s3, 8($a0)
    s1 = *(uint8_t*)(a0);                                       // 0x00670f4c: lbu $s1, 0($a0)
    s0 = *(uint8_t*)((a0) + 4);                                 // 0x00670f50: lbu $s0, 4($a0)
    goto label_0x670fb4;                                        // 0x00670f54: b 0x670fb4
    s2 = 0;                                                     // 0x00670f58: move $s2, $zero
label_0x670f5c:
    v0 = 0x48 << 16;                                            // 0x00670f5c: lui $v0, 0x48
    v1 = v1 + s2;                                               // 0x00670f60: addu $v1, $v1, $s2
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x00670f64: addiu $v0, $v0, -0x42d0
    v1 = v1 << 8;                                               // 0x00670f68: sll $v1, $v1, 8
    func_006394d0();  // 6394d0                                 // 0x00670f6c: jal 0x6394d0
    a0 = v0 + v1;                                               // 0x00670f70: addu $a0, $v0, $v1
    a0 = 2;                                                     // 0x00670f74: addiu $a0, $zero, 2
    func_006372c0();  // 6372c0                                 // 0x00670f78: jal 0x6372c0
    a1 = v0;                                                    // 0x00670f7c: move $a1, $v0
    if (v0 == 0) goto label_0x670fb0;                           // 0x00670f80: beqz $v0, 0x670fb0
    /* nop */                                                   // 0x00670f84: nop 
    v1 = *(uint8_t*)((v0) + 3);                                 // 0x00670f88: lbu $v1, 3($v0)
    if (v1 != s1) goto label_0x670fb0;                          // 0x00670f8c: bne $v1, $s1, 0x670fb0
    /* nop */                                                   // 0x00670f90: nop 
    v0 = *(uint8_t*)((v0) + 4);                                 // 0x00670f94: lbu $v0, 4($v0)
    if (v0 != s0) goto label_0x670fb0;                          // 0x00670f98: bne $v0, $s0, 0x670fb0
    a0 = s3;                                                    // 0x00670f9c: move $a0, $s3
    func_005433f0();  // 5433f0                                 // 0x00670fa0: jal 0x5433f0
    a1 = 1;                                                     // 0x00670fa4: addiu $a1, $zero, 1
    goto label_0x670fc8;                                        // 0x00670fa8: b 0x670fc8
    ra = *(int64_t*)((sp) + 0x40);                              // 0x00670fac: ld $ra, 0x40($sp)
label_0x670fb0:
    s2 = s2 + 1;                                                // 0x00670fb0: addiu $s2, $s2, 1
label_0x670fb4:
    v0 = g_0024afcc;  // Global at 0x0024afcc (gp-0x6124)       // 0x00670fb4: lw $v0, -0x6124($gp)
    v0 = ((unsigned)s2 < (unsigned)v0) ? 1 : 0;                 // 0x00670fb8: sltu $v0, $s2, $v0
    if (v0 != 0) goto label_0x670f5c;                           // 0x00670fbc: bnez $v0, 0x670f5c
    v1 = s2 << 4;                                               // 0x00670fc0: sll $v1, $s2, 4
    ra = *(int64_t*)((sp) + 0x40);                              // 0x00670fc4: ld $ra, 0x40($sp)
label_0x670fc8:
    v0 = 0;                                                     // 0x00670fc8: move $v0, $zero
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x00670fcc: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00670fd0: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00670fd4: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00670fd8: lq $s0, 0($sp)
    return;                                                     // 0x00670fdc: jr $ra
    sp = sp + 0x50;                                             // 0x00670fe0: addiu $sp, $sp, 0x50
}