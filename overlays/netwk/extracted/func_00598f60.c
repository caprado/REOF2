void func_00598f60() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00598f60: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00598f64: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00598f68: sq $s0, 0($sp)
    v0 = *(int32_t*)(a0);                                       // 0x00598f6c: lw $v0, 0($a0)
    s0 = a0;                                                    // 0x00598f70: move $s0, $a0
    v0 = v0 << 0xa;  // 64-bit                                  // 0x00598f74: dsll $v0, $v0, 0xa
    func_005988f0();  // 5988f0                                 // 0x00598f78: jal 0x5988f0
    a0 = v0 + 0x3400;                                           // 0x00598f7c: daddiu $a0, $v0, 0x3400
    v1 = -1;                                                    // 0x00598f80: addiu $v1, $zero, -1
    if (v0 != v1) goto label_0x598f94;                          // 0x00598f84: bne $v0, $v1, 0x598f94
    /* nop */                                                   // 0x00598f88: nop 
    goto label_0x598fb0;                                        // 0x00598f8c: b 0x598fb0
    v0 = v1;                                                    // 0x00598f90: move $v0, $v1
label_0x598f94:
    a0 = g_0024a9c8;  // Global at 0x0024a9c8 (gp-0x6728)       // 0x00598f94: lw $a0, -0x6728($gp)
    a1 = s0 + 0xc;                                              // 0x00598f98: addiu $a1, $s0, 0xc
    func_00598820();  // 598820                                 // 0x00598f9c: jal 0x598820
    a2 = 0x400;                                                 // 0x00598fa0: addiu $a2, $zero, 0x400
    v0 = v0 ^ 0x400;                                            // 0x00598fa4: xori $v0, $v0, 0x400
    v0 = ((unsigned)0 < (unsigned)v0) ? 1 : 0;                  // 0x00598fa8: sltu $v0, $zero, $v0
    v0 = -v0;                                                   // 0x00598fac: negu $v0, $v0
label_0x598fb0:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00598fb0: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00598fb4: lq $s0, 0($sp)
    return;                                                     // 0x00598fb8: jr $ra
    sp = sp + 0x20;                                             // 0x00598fbc: addiu $sp, $sp, 0x20
}