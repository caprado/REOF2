void func_00705a08() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x00705a08: addiu $sp, $sp, -0x40
    v0 = a3;                                                    // 0x00705a0c: move $v0, $a3
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x00705a10: sd $s0, 0x10($sp)
    s0 = t0;                                                    // 0x00705a14: move $s0, $t0
    *(uint64_t*)((sp) + 0x18) = s1;                             // 0x00705a18: sd $s1, 0x18($sp)
    s1 = a0;                                                    // 0x00705a1c: move $s1, $a0
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x00705a20: sd $s2, 0x20($sp)
    s2 = a2;                                                    // 0x00705a24: move $s2, $a2
    *(uint64_t*)((sp) + 0x28) = s3;                             // 0x00705a28: sd $s3, 0x28($sp)
    s3 = a1;                                                    // 0x00705a2c: move $s3, $a1
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x00705a30: sd $ra, 0x30($sp)
    a3 = sp;                                                    // 0x00705a34: move $a3, $sp
    a1 = s0;                                                    // 0x00705a38: move $a1, $s0
    if (s0 != 0) goto label_0x705a50;                           // 0x00705a3c: bnez $s0, 0x705a50
    a2 = v0;                                                    // 0x00705a40: move $a2, $v0
    goto label_0x705a60;                                        // 0x00705a44: b 0x705a60
    *(uint32_t*)(sp) = v0;                                      // 0x00705a48: sw $v0, 0($sp)
    /* nop */                                                   // 0x00705a4c: nop 
label_0x705a50:
    func_007134e0();  // 7134e0                                 // 0x00705a50: jal 0x7134e0
    a0 = *(int32_t*)(s1);                                       // 0x00705a54: lw $a0, 0($s1)
    if (v0 != 0) goto label_0x705a78;                           // 0x00705a58: bnez $v0, 0x705a78
    v0 = 0x803;                                                 // 0x00705a5c: addiu $v0, $zero, 0x803
label_0x705a60:
    a3 = *(int32_t*)(sp);                                       // 0x00705a60: lw $a3, 0($sp)
    a0 = s1;                                                    // 0x00705a64: move $a0, $s1
    a1 = s3;                                                    // 0x00705a68: move $a1, $s3
    a2 = s2;                                                    // 0x00705a6c: move $a2, $s2
    func_00705a98();  // 705a98                                 // 0x00705a70: jal 0x705a98
    t0 = s0;                                                    // 0x00705a74: move $t0, $s0
label_0x705a78:
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x00705a78: ld $s0, 0x10($sp)
    s1 = *(int64_t*)((sp) + 0x18);                              // 0x00705a7c: ld $s1, 0x18($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x00705a80: ld $s2, 0x20($sp)
    s3 = *(int64_t*)((sp) + 0x28);                              // 0x00705a84: ld $s3, 0x28($sp)
    ra = *(int64_t*)((sp) + 0x30);                              // 0x00705a88: ld $ra, 0x30($sp)
    return;                                                     // 0x00705a8c: jr $ra
    sp = sp + 0x40;                                             // 0x00705a90: addiu $sp, $sp, 0x40
}