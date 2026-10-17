void func_006d2930() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006d2930: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x006d2934: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006d2938: sd $ra, 0x10($sp)
    func_006def58();  // 6def58                                 // 0x006d293c: jal 0x6def58
    a0 = 0x60;                                                  // 0x006d2940: addiu $a0, $zero, 0x60
    s0 = v0;                                                    // 0x006d2944: move $s0, $v0
    if (s0 != 0) goto label_0x6d2970;                           // 0x006d2948: bnez $s0, 0x6d2970
    a0 = s0;                                                    // 0x006d294c: move $a0, $s0
    a0 = 6;                                                     // 0x006d2950: addiu $a0, $zero, 6
    a1 = 0x72;                                                  // 0x006d2954: addiu $a1, $zero, 0x72
    a2 = 0x21;                                                  // 0x006d2958: addiu $a2, $zero, 0x21
    a3 = 0;                                                     // 0x006d295c: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006d2960: jal 0x6d3230
    t0 = 0;                                                     // 0x006d2964: move $t0, $zero
    goto label_0x6d2980;                                        // 0x006d2968: b 0x6d2980
    v0 = 0;                                                     // 0x006d296c: move $v0, $zero
label_0x6d2970:
    a1 = 0;                                                     // 0x006d2970: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x006d2974: jal 0x107c70
    a2 = 0x60;                                                  // 0x006d2978: addiu $a2, $zero, 0x60
    v0 = s0;                                                    // 0x006d297c: move $v0, $s0
label_0x6d2980:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006d2980: ld $ra, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006d2984: ld $s0, 0($sp)
    return;                                                     // 0x006d2988: jr $ra
    sp = sp + 0x20;                                             // 0x006d298c: addiu $sp, $sp, 0x20
}