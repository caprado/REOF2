void func_006c3ec0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006c3ec0: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006c3ec4: sd $s0, 0x10($sp)
    s0 = a0;                                                    // 0x006c3ec8: move $s0, $a0
    *(uint64_t*)((sp) + 0x18) = s1;                             // 0x006c3ecc: sd $s1, 0x18($sp)
    s1 = a1;                                                    // 0x006c3ed0: move $s1, $a1
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006c3ed4: sd $ra, 0x20($sp)
    a1 = sp;                                                    // 0x006c3ed8: move $a1, $sp
    a2 = *(int32_t*)(s1);                                       // 0x006c3edc: lw $a2, 0($s1)
    func_006bcd80();  // 6bcd80                                 // 0x006c3ee0: jal 0x6bcd80
    a3 = *(int32_t*)((s1) + 4);                                 // 0x006c3ee4: lw $a3, 4($s1)
    if (v0 != 0) goto label_0x6c3efc;                           // 0x006c3ee8: bnez $v0, 0x6c3efc
    a0 = s0;                                                    // 0x006c3eec: move $a0, $s0
    a2 = *(int32_t*)((s1) + 4);                                 // 0x006c3ef0: lw $a2, 4($s1)
    func_006bcb20();  // 6bcb20                                 // 0x006c3ef4: jal 0x6bcb20
    a1 = *(int32_t*)(sp);                                       // 0x006c3ef8: lw $a1, 0($sp)
label_0x6c3efc:
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006c3efc: ld $s0, 0x10($sp)
    s1 = *(int64_t*)((sp) + 0x18);                              // 0x006c3f00: ld $s1, 0x18($sp)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006c3f04: ld $ra, 0x20($sp)
    return;                                                     // 0x006c3f08: jr $ra
    sp = sp + 0x30;                                             // 0x006c3f0c: addiu $sp, $sp, 0x30
}