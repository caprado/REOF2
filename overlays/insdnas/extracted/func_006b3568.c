void func_006b3568() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006b3568: addiu $sp, $sp, -0x10
    t0 = a2;                                                    // 0x006b356c: move $t0, $a2
    *(uint64_t*)(sp) = s0;                                      // 0x006b3570: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x006b3574: move $s0, $a0
    *(uint64_t*)((sp) + 8) = ra;                                // 0x006b3578: sd $ra, 8($sp)
    a3 = a1;                                                    // 0x006b357c: move $a3, $a1
    v0 = 0x20d;                                                 // 0x006b3580: addiu $v0, $zero, 0x20d
    a1 = *(int32_t*)((a3) + 4);                                 // 0x006b3584: lw $a1, 4($a3)
    v1 = *(int32_t*)((t0) + 4);                                 // 0x006b3588: lw $v1, 4($t0)
    if (a1 != v1) goto label_0x6b35ac;                          // 0x006b358c: bne $a1, $v1, 0x6b35ac
    a2 = a1;                                                    // 0x006b3590: move $a2, $a1
    a0 = *(int32_t*)(a3);                                       // 0x006b3594: lw $a0, 0($a3)
    func_006c8d48();  // 6c8d48                                 // 0x006b3598: jal 0x6c8d48
    a1 = *(int32_t*)(t0);                                       // 0x006b359c: lw $a1, 0($t0)
    func_006b3d60();  // 6b3d60                                 // 0x006b35a0: jal 0x6b3d60
    a0 = s0 + 0x10;                                             // 0x006b35a4: addiu $a0, $s0, 0x10
    v0 = 0;                                                     // 0x006b35a8: move $v0, $zero
label_0x6b35ac:
    s0 = *(int64_t*)(sp);                                       // 0x006b35ac: ld $s0, 0($sp)
    ra = *(int64_t*)((sp) + 8);                                 // 0x006b35b0: ld $ra, 8($sp)
    return;                                                     // 0x006b35b4: jr $ra
    sp = sp + 0x10;                                             // 0x006b35b8: addiu $sp, $sp, 0x10
}