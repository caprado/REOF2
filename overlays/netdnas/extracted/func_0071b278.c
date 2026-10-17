void func_0071b278() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0071b278: addiu $sp, $sp, -0x20
    t0 = a1;                                                    // 0x0071b27c: move $t0, $a1
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x0071b280: sd $s0, 0x10($sp)
    *(uint64_t*)((sp) + 0x18) = ra;                             // 0x0071b284: sd $ra, 0x18($sp)
    s0 = a3 << 3;                                               // 0x0071b288: sll $s0, $a3, 3
    a1 = a2;                                                    // 0x0071b28c: move $a1, $a2
    a2 = sp;                                                    // 0x0071b290: move $a2, $sp
    t2 = 0;                                                     // 0x0071b294: move $t2, $zero
    a3 = s0;                                                    // 0x0071b298: move $a3, $s0
    t1 = s0;                                                    // 0x0071b29c: move $t1, $s0
    func_00711838();  // 711838                                 // 0x0071b2a0: jal 0x711838
    t3 = 0;                                                     // 0x0071b2a4: move $t3, $zero
    v1 = v0;                                                    // 0x0071b2a8: move $v1, $v0
    if (v1 != 0) goto label_0x71b2c0;                           // 0x0071b2ac: bnez $v1, 0x71b2c0
    a0 = -2;                                                    // 0x0071b2b0: addiu $a0, $zero, -2
    v0 = *(int32_t*)(sp);                                       // 0x0071b2b4: lw $v0, 0($sp)
    v0 = v0 ^ s0;                                               // 0x0071b2b8: xor $v0, $v0, $s0
    if (v0 != 0) v1 = a0;                                       // 0x0071b2bc: movn $v1, $a0, $v0
label_0x71b2c0:
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x0071b2c0: ld $s0, 0x10($sp)
    v0 = v1;                                                    // 0x0071b2c4: move $v0, $v1
    ra = *(int64_t*)((sp) + 0x18);                              // 0x0071b2c8: ld $ra, 0x18($sp)
    return;                                                     // 0x0071b2cc: jr $ra
    sp = sp + 0x20;                                             // 0x0071b2d0: addiu $sp, $sp, 0x20
}