void func_006b5000() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006b5000: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x006b5004: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006b5008: sd $ra, 0x10($sp)
    s0 = a0;                                                    // 0x006b500c: move $s0, $a0
    v0 = *(int32_t*)((s0) + 0x74);                              // 0x006b5010: lw $v0, 0x74($s0)
    if (v0 == 0) goto label_0x6b5028;                           // 0x006b5014: beqz $v0, 0x6b5028
    v0 = -0x3f5;                                                // 0x006b5018: addiu $v0, $zero, -0x3f5
    *(uint32_t*)((s0) + 0x20) = v0;                             // 0x006b501c: sw $v0, 0x20($s0)
    goto label_0x6b5040;                                        // 0x006b5020: b 0x6b5040
    v0 = -1;                                                    // 0x006b5024: addiu $v0, $zero, -1
label_0x6b5028:
    func_006b4d48();  // 6b4d48                                 // 0x006b5028: jal 0x6b4d48
    a0 = s0;                                                    // 0x006b502c: move $a0, $s0
    a0 = s0;                                                    // 0x006b5030: move $a0, $s0
    a1 = *(int32_t*)((a0) + 0x54);                              // 0x006b5034: lw $a1, 0x54($a0)
    func_006b4e28();  // 6b4e28                                 // 0x006b5038: jal 0x6b4e28
    a2 = *(int32_t*)((a0) + 0x58);                              // 0x006b503c: lw $a2, 0x58($a0)
label_0x6b5040:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006b5040: ld $ra, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006b5044: ld $s0, 0($sp)
    return;                                                     // 0x006b5048: jr $ra
    sp = sp + 0x20;                                             // 0x006b504c: addiu $sp, $sp, 0x20
}