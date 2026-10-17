void func_006edee8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006edee8: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006edeec: sd $s1, 0x10($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006edef0: sd $s0, 0($sp)
    s1 = a1;                                                    // 0x006edef4: move $s1, $a1
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006edef8: sd $ra, 0x20($sp)
    if (s1 != 0) goto label_0x6edf14;                           // 0x006edefc: bnez $s1, 0x6edf14
    s0 = a0;                                                    // 0x006edf00: move $s0, $a0
    a0 = 0x14;                                                  // 0x006edf04: addiu $a0, $zero, 0x14
    a1 = 0xae;                                                  // 0x006edf08: addiu $a1, $zero, 0xae
    goto label_0x6edf3c;                                        // 0x006edf0c: b 0x6edf3c
    a2 = 0x23;                                                  // 0x006edf10: addiu $a2, $zero, 0x23
label_0x6edf14:
    v0 = *(int32_t*)((s0) + 0xa0);                              // 0x006edf14: lw $v0, 0xa0($s0)
    if (v0 != 0) goto label_0x6edf54;                           // 0x006edf18: bnez $v0, 0x6edf54
    a0 = v0;                                                    // 0x006edf1c: move $a0, $v0
    func_006eb898();  // 6eb898                                 // 0x006edf20: jal 0x6eb898
    /* nop */                                                   // 0x006edf24: nop 
    if (v0 != 0) { *(uint32_t*)((s0) + 0xa0) = v0; goto label_0x6edf50; }  // 0x006edf28: bnezl $v0, 0x6edf50
    /* (delay slot executed only when the branch above is taken) */  // 0x006edf2c: sw $v0, 0xa0($s0)
    a0 = 0x14;                                                  // 0x006edf30: addiu $a0, $zero, 0x14
    a1 = 0xae;                                                  // 0x006edf34: addiu $a1, $zero, 0xae
    a2 = 0x21;                                                  // 0x006edf38: addiu $a2, $zero, 0x21
label_0x6edf3c:
    a3 = 0;                                                     // 0x006edf3c: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006edf40: jal 0x6d3230
    t0 = 0;                                                     // 0x006edf44: move $t0, $zero
    goto label_0x6edf5c;                                        // 0x006edf48: b 0x6edf5c
    v0 = 0;                                                     // 0x006edf4c: move $v0, $zero
label_0x6edf50:
    a0 = v0;                                                    // 0x006edf50: move $a0, $v0
label_0x6edf54:
    func_006ed8e8();  // 6ed8e8                                 // 0x006edf54: jal 0x6ed8e8
    a1 = s1;                                                    // 0x006edf58: move $a1, $s1
label_0x6edf5c:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006edf5c: ld $ra, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006edf60: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006edf64: ld $s0, 0($sp)
    return;                                                     // 0x006edf68: jr $ra
    sp = sp + 0x30;                                             // 0x006edf6c: addiu $sp, $sp, 0x30
}