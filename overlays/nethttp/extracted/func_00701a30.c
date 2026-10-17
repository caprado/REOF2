void func_00701a30() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00701a30: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x00701a34: sd $ra, 0($sp)
    v0 = *(int8_t*)((a0) + 0x68);                               // 0x00701a38: lb $v0, 0x68($a0)
    if (v0 == 0) goto label_0x701a4c;                           // 0x00701a3c: beqz $v0, 0x701a4c
    a1 = 0;                                                     // 0x00701a40: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x00701a44: jal 0x107c70
    a2 = 0xc0;                                                  // 0x00701a48: addiu $a2, $zero, 0xc0
label_0x701a4c:
    ra = *(int64_t*)(sp);                                       // 0x00701a4c: ld $ra, 0($sp)
    v0 = 0;                                                     // 0x00701a50: move $v0, $zero
    return;                                                     // 0x00701a54: jr $ra
    sp = sp + 0x10;                                             // 0x00701a58: addiu $sp, $sp, 0x10
}