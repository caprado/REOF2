void func_006bcb20() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006bcb20: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x18) = s1;                             // 0x006bcb24: sd $s1, 0x18($sp)
    s1 = a1;                                                    // 0x006bcb28: move $s1, $a1
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006bcb2c: sd $s2, 0x20($sp)
    s2 = a2;                                                    // 0x006bcb30: move $s2, $a2
    a1 = sp;                                                    // 0x006bcb34: move $a1, $sp
    a2 = 8;                                                     // 0x006bcb38: addiu $a2, $zero, 8
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006bcb3c: sd $s0, 0x10($sp)
    *(uint64_t*)((sp) + 0x28) = ra;                             // 0x006bcb40: sd $ra, 0x28($sp)
    func_006bcd08();  // 6bcd08                                 // 0x006bcb44: jal 0x6bcd08
    s0 = a0;                                                    // 0x006bcb48: move $s0, $a0
    a1 = 0x6e << 16;                                            // 0x006bcb4c: lui $a1, 0x6e
    a0 = s0;                                                    // 0x006bcb50: move $a0, $s0
    if (v0 != 0) goto label_0x6bcb74;                           // 0x006bcb54: bnez $v0, 0x6bcb74
    a1 = 0x006da520;  // a1 + -0x5ae0                           // 0x006bcb58: addiu $a1, $a1, -0x5ae0
    v0 = *(int32_t*)(sp);                                       // 0x006bcb5c: lw $v0, 0($sp)
    *(uint32_t*)(v0) = s1;                                      // 0x006bcb60: sw $s1, 0($v0)
    v1 = *(int32_t*)(sp);                                       // 0x006bcb64: lw $v1, 0($sp)
    *(uint32_t*)((v1) + 4) = s2;                                // 0x006bcb68: sw $s2, 4($v1)
    func_006bc940();  // 6bc940                                 // 0x006bcb6c: jal 0x6bc940
    a2 = *(int32_t*)(sp);                                       // 0x006bcb70: lw $a2, 0($sp)
label_0x6bcb74:
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006bcb74: ld $s0, 0x10($sp)
    s1 = *(int64_t*)((sp) + 0x18);                              // 0x006bcb78: ld $s1, 0x18($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006bcb7c: ld $s2, 0x20($sp)
    ra = *(int64_t*)((sp) + 0x28);                              // 0x006bcb80: ld $ra, 0x28($sp)
    return;                                                     // 0x006bcb84: jr $ra
    sp = sp + 0x30;                                             // 0x006bcb88: addiu $sp, $sp, 0x30
}