void func_005b2790() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005b2790: addiu $sp, $sp, -0x20
    a2 = a1;                                                    // 0x005b2794: move $a2, $a1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005b2798: sd $ra, 0x10($sp)
    a1 = 0x32;                                                  // 0x005b279c: addiu $a1, $zero, 0x32
    *(vec128_t*)(sp) = s0;                                      // 0x005b27a0: sq $s0, 0($sp)
    func_005b2560();  // 5b2560                                 // 0x005b27a4: jal 0x5b2560
    s0 = a0;                                                    // 0x005b27a8: move $s0, $a0
    a0 = -1;                                                    // 0x005b27ac: addiu $a0, $zero, -1
    if (v0 == a0) goto label_0x5b27e4;                          // 0x005b27b0: beq $v0, $a0, 0x5b27e4
    v1 = v0 << 1;                                               // 0x005b27b4: sll $v1, $v0, 1
    v0 = v1 + v0;                                               // 0x005b27b8: addu $v0, $v1, $v0
    v0 = v0 << 4;                                               // 0x005b27bc: sll $v0, $v0, 4
    v0 = v0 + s0;                                               // 0x005b27c0: addu $v0, $v0, $s0
    v1 = v0 + 0x18;                                             // 0x005b27c4: addiu $v1, $v0, 0x18
    v0 = *(int32_t*)((v0) + 0x18);                              // 0x005b27c8: lw $v0, 0x18($v0)
    if (v0 == a0) goto label_0x5b27dc;                          // 0x005b27cc: beq $v0, $a0, 0x5b27dc
    /* nop */                                                   // 0x005b27d0: nop 
    v0 = v0 + 1;                                                // 0x005b27d4: addiu $v0, $v0, 1
    *(uint32_t*)(v1) = v0;                                      // 0x005b27d8: sw $v0, 0($v1)
label_0x5b27dc:
    goto label_0x5b27e8;                                        // 0x005b27dc: b 0x5b27e8
    v0 = 1;                                                     // 0x005b27e0: addiu $v0, $zero, 1
label_0x5b27e4:
    v0 = a0;                                                    // 0x005b27e4: move $v0, $a0
label_0x5b27e8:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005b27e8: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005b27ec: lq $s0, 0($sp)
    return;                                                     // 0x005b27f0: jr $ra
    sp = sp + 0x20;                                             // 0x005b27f4: addiu $sp, $sp, 0x20
}