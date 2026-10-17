void func_006d4058() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006d4058: addiu $sp, $sp, -0x20
    t0 = a1;                                                    // 0x006d405c: move $t0, $a1
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006d4060: sd $s0, 0x10($sp)
    *(uint64_t*)((sp) + 0x18) = ra;                             // 0x006d4064: sd $ra, 0x18($sp)
    s0 = a3 << 3;                                               // 0x006d4068: sll $s0, $a3, 3
    a1 = a2;                                                    // 0x006d406c: move $a1, $a2
    a2 = sp;                                                    // 0x006d4070: move $a2, $sp
    t2 = 0;                                                     // 0x006d4074: move $t2, $zero
    a3 = s0;                                                    // 0x006d4078: move $a3, $s0
    t1 = s0;                                                    // 0x006d407c: move $t1, $s0
    func_006c2ae0();  // 6c2ae0                                 // 0x006d4080: jal 0x6c2ae0
    t3 = 0;                                                     // 0x006d4084: move $t3, $zero
    v1 = v0;                                                    // 0x006d4088: move $v1, $v0
    if (v1 != 0) goto label_0x6d40a0;                           // 0x006d408c: bnez $v1, 0x6d40a0
    a0 = -2;                                                    // 0x006d4090: addiu $a0, $zero, -2
    v0 = *(int32_t*)(sp);                                       // 0x006d4094: lw $v0, 0($sp)
    v0 = v0 ^ s0;                                               // 0x006d4098: xor $v0, $v0, $s0
    if (v0 != 0) v1 = a0;                                       // 0x006d409c: movn $v1, $a0, $v0
label_0x6d40a0:
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006d40a0: ld $s0, 0x10($sp)
    v0 = v1;                                                    // 0x006d40a4: move $v0, $v1
    ra = *(int64_t*)((sp) + 0x18);                              // 0x006d40a8: ld $ra, 0x18($sp)
    return;                                                     // 0x006d40ac: jr $ra
    sp = sp + 0x20;                                             // 0x006d40b0: addiu $sp, $sp, 0x20
}