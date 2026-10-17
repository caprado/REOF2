void func_005988f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005988f0: addiu $sp, $sp, -0x20
    a2 = 0;                                                     // 0x005988f4: move $a2, $zero
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005988f8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005988fc: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x00598900: move $s0, $a0
    a0 = g_0024a9c8;  // Global at 0x0024a9c8 (gp-0x6728)       // 0x00598904: lw $a0, -0x6728($gp)
    func_00598840();  // 598840                                 // 0x00598908: jal 0x598840
    a1 = s0;                                                    // 0x0059890c: move $a1, $s0
    v1 = -1;                                                    // 0x00598910: addiu $v1, $zero, -1
    if (v0 != v1) goto label_0x598958;                          // 0x00598914: bne $v0, $v1, 0x598958
    /* nop */                                                   // 0x00598918: nop 
    func_00598860();  // 598860                                 // 0x0059891c: jal 0x598860
    /* nop */                                                   // 0x00598920: nop 
    if (v0 == 0) goto label_0x598934;                           // 0x00598924: beqz $v0, 0x598934
    /* nop */                                                   // 0x00598928: nop 
    goto label_0x59895c;                                        // 0x0059892c: b 0x59895c
    v0 = -1;                                                    // 0x00598930: addiu $v0, $zero, -1
label_0x598934:
    a0 = g_0024a9c8;  // Global at 0x0024a9c8 (gp-0x6728)       // 0x00598934: lw $a0, -0x6728($gp)
    a1 = s0;                                                    // 0x00598938: move $a1, $s0
    func_00598840();  // 598840                                 // 0x0059893c: jal 0x598840
    a2 = 0;                                                     // 0x00598940: move $a2, $zero
    v1 = -1;                                                    // 0x00598944: addiu $v1, $zero, -1
    if (v0 != v1) goto label_0x598958;                          // 0x00598948: bne $v0, $v1, 0x598958
    /* nop */                                                   // 0x0059894c: nop 
    goto label_0x59895c;                                        // 0x00598950: b 0x59895c
    v0 = v1;                                                    // 0x00598954: move $v0, $v1
label_0x598958:
    v0 = 0;                                                     // 0x00598958: move $v0, $zero
label_0x59895c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0059895c: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00598960: lq $s0, 0($sp)
    return;                                                     // 0x00598964: jr $ra
    sp = sp + 0x20;                                             // 0x00598968: addiu $sp, $sp, 0x20
}