void func_006b4fa8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006b4fa8: addiu $sp, $sp, -0x10
    v0 = 0x203;                                                 // 0x006b4fac: addiu $v0, $zero, 0x203
    *(uint64_t*)(sp) = s0;                                      // 0x006b4fb0: sd $s0, 0($sp)
    s0 = a1;                                                    // 0x006b4fb4: move $s0, $a1
    *(uint64_t*)((sp) + 8) = ra;                                // 0x006b4fb8: sd $ra, 8($sp)
    a1 = a2;                                                    // 0x006b4fbc: move $a1, $a2
    v1 = *(int32_t*)((s0) + 0x2c);                              // 0x006b4fc0: lw $v1, 0x2c($s0)
    v1 = v1 & 2;                                                // 0x006b4fc4: andi $v1, $v1, 2
    if (v1 == 0) goto label_0x6b4fe8;                           // 0x006b4fc8: beqz $v1, 0x6b4fe8
    a2 = 8;                                                     // 0x006b4fcc: addiu $a2, $zero, 8
    a0 = *(int32_t*)((s0) + 0x28);                              // 0x006b4fd0: lw $a0, 0x28($s0)
    func_006c8d48();  // 6c8d48                                 // 0x006b4fd4: jal 0x6c8d48
    a0 = a0 + 0x34;                                             // 0x006b4fd8: addiu $a0, $a0, 0x34
    v1 = *(int32_t*)((s0) + 0x28);                              // 0x006b4fdc: lw $v1, 0x28($s0)
    v0 = 0;                                                     // 0x006b4fe0: move $v0, $zero
    *(uint32_t*)((v1) + 0x30) = s0;                             // 0x006b4fe4: sw $s0, 0x30($v1)
label_0x6b4fe8:
    s0 = *(int64_t*)(sp);                                       // 0x006b4fe8: ld $s0, 0($sp)
    ra = *(int64_t*)((sp) + 8);                                 // 0x006b4fec: ld $ra, 8($sp)
    return;                                                     // 0x006b4ff0: jr $ra
    sp = sp + 0x10;                                             // 0x006b4ff4: addiu $sp, $sp, 0x10
}