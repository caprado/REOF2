void func_006cc928() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 0x71 << 16;                                            // 0x006cc928: lui $v0, 0x71
    sp = sp + -0x10;                                            // 0x006cc92c: addiu $sp, $sp, -0x10
    v0 = *(int32_t*)((v0) + -0xb38);                            // 0x006cc930: lw $v0, -0xb38($v0)
    if (v0 != 0) goto label_0x6cc95c;                           // 0x006cc934: bnez $v0, 0x6cc95c
    *(uint64_t*)(sp) = ra;                                      // 0x006cc938: sd $ra, 0($sp)
    a0 = 0x1a;                                                  // 0x006cc93c: addiu $a0, $zero, 0x1a
    a1 = 0x66;                                                  // 0x006cc940: addiu $a1, $zero, 0x66
    a2 = 0xe;                                                   // 0x006cc944: addiu $a2, $zero, 0xe
    a3 = 0;                                                     // 0x006cc948: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006cc94c: jal 0x6d3230
    t0 = 0;                                                     // 0x006cc950: move $t0, $zero
    goto label_0x6cc964;                                        // 0x006cc954: b 0x6cc964
    v0 = -1;                                                    // 0x006cc958: addiu $v0, $zero, -1
label_0x6cc95c:
    /* call function at address in v0 */                        // 0x006cc95c: jalr $v0
    /* nop */                                                   // 0x006cc960: nop 
label_0x6cc964:
    ra = *(int64_t*)(sp);                                       // 0x006cc964: ld $ra, 0($sp)
    return;                                                     // 0x006cc968: jr $ra
    sp = sp + 0x10;                                             // 0x006cc96c: addiu $sp, $sp, 0x10
}