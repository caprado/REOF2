void func_006c2aa8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006c2aa8: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006c2aac: sd $s1, 0x10($sp)
    s1 = a0;                                                    // 0x006c2ab0: move $s1, $a0
    *(uint64_t*)(sp) = s0;                                      // 0x006c2ab4: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006c2ab8: sd $ra, 0x20($sp)
    func_006e0128();  // 6e0128                                 // 0x006c2abc: jal 0x6e0128
    a0 = 0x48;                                                  // 0x006c2ac0: addiu $a0, $zero, 0x48
    s0 = v0;                                                    // 0x006c2ac4: move $s0, $v0
    if (s0 != 0) goto label_0x6c2af0;                           // 0x006c2ac8: bnez $s0, 0x6c2af0
    a1 = s1;                                                    // 0x006c2acc: move $a1, $s1
    a0 = 0x20;                                                  // 0x006c2ad0: addiu $a0, $zero, 0x20
    a1 = 0x67;                                                  // 0x006c2ad4: addiu $a1, $zero, 0x67
    a2 = 0x21;                                                  // 0x006c2ad8: addiu $a2, $zero, 0x21
    a3 = 0;                                                     // 0x006c2adc: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x006c2ae0: jal 0x6d2f80
    t0 = 0;                                                     // 0x006c2ae4: move $t0, $zero
    goto label_0x6c2b10;                                        // 0x006c2ae8: b 0x6c2b10
    v0 = 0;                                                     // 0x006c2aec: move $v0, $zero
label_0x6c2af0:
    func_006c2b28();  // 6c2b28                                 // 0x006c2af0: jal 0x6c2b28
    a0 = s0;                                                    // 0x006c2af4: move $a0, $s0
    if (v0 != 0) goto label_0x6c2b10;                           // 0x006c2af8: bnez $v0, 0x6c2b10
    v0 = s0;                                                    // 0x006c2afc: move $v0, $s0
    func_006e0178();  // 6e0178                                 // 0x006c2b00: jal 0x6e0178
    a0 = s0;                                                    // 0x006c2b04: move $a0, $s0
    s0 = 0;                                                     // 0x006c2b08: move $s0, $zero
    v0 = s0;                                                    // 0x006c2b0c: move $v0, $s0
label_0x6c2b10:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006c2b10: ld $ra, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006c2b14: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006c2b18: ld $s0, 0($sp)
    return;                                                     // 0x006c2b1c: jr $ra
    sp = sp + 0x30;                                             // 0x006c2b20: addiu $sp, $sp, 0x30
}