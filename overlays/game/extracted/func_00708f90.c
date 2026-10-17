void func_00708f90() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00708f90: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00708f94: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00708f98: sq $s0, 0($sp)
    func_00708350();  // 708350                                 // 0x00708f9c: jal 0x708350
    s0 = a0;                                                    // 0x00708fa0: move $s0, $a0
    if (v0 == 0) goto label_0x708fd0;                           // 0x00708fa4: beqz $v0, 0x708fd0
    /* nop */                                                   // 0x00708fa8: nop 
    v1 = *(int16_t*)((s0) + 0xd66);                             // 0x00708fac: lh $v1, 0xd66($s0)
    v1 = v1 + 1;                                                // 0x00708fb0: addiu $v1, $v1, 1
    *(uint16_t*)((s0) + 0xd66) = v1;                            // 0x00708fb4: sh $v1, 0xd66($s0)
    v1 = *(int16_t*)((s0) + 0xd66);                             // 0x00708fb8: lh $v1, 0xd66($s0)
    v1 = (v1 < 0x1e) ? 1 : 0;                                   // 0x00708fbc: slti $v1, $v1, 0x1e
    if (v1 != 0) goto label_0x708fd0;                           // 0x00708fc0: bnez $v1, 0x708fd0
    v1 = 0x47;                                                  // 0x00708fc4: addiu $v1, $zero, 0x47
    *(uint8_t*)((s0) + 0xc54) = v1;                             // 0x00708fc8: sb $v1, 0xc54($s0)
    *(uint16_t*)((s0) + 0xd66) = 0;                             // 0x00708fcc: sh $zero, 0xd66($s0)
label_0x708fd0:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00708fd0: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00708fd4: lq $s0, 0($sp)
    return;                                                     // 0x00708fd8: jr $ra
    sp = sp + 0x20;                                             // 0x00708fdc: addiu $sp, $sp, 0x20
}