void func_006f86f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006f86f0: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006f86f4: sd $s0, 0x10($sp)
    s0 = a0;                                                    // 0x006f86f8: move $s0, $a0
    *(uint64_t*)((sp) + 0x20) = s1;                             // 0x006f86fc: sd $s1, 0x20($sp)
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006f8700: sd $ra, 0x30($sp)
    s1 = a1;                                                    // 0x006f8704: move $s1, $a1
    func_006e0918();  // 6e0918                                 // 0x006f8708: jal 0x6e0918
    *(uint32_t*)(sp) = s0;                                      // 0x006f870c: sw $s0, 0($sp)
    a3 = v0;                                                    // 0x006f8710: move $a3, $v0
    v0 = *(int32_t*)((s0) + 0x1c);                              // 0x006f8714: lw $v0, 0x1c($s0)
    *(uint32_t*)((sp) + 4) = a3;                                // 0x006f8718: sw $a3, 4($sp)
    if (v0 == 0) goto label_0x6f87ac;                           // 0x006f871c: beqz $v0, 0x6f87ac
    *(uint32_t*)((sp) + 8) = v0;                                // 0x006f8720: sw $v0, 8($sp)
    if (s1 != 0) goto label_0x6f8744;                           // 0x006f8724: bnez $s1, 0x6f8744
    a1 = 0x11;                                                  // 0x006f8728: addiu $a1, $zero, 0x11
    a0 = 0x75 << 16;                                            // 0x006f872c: lui $a0, 0x75
    a0 = 0x0074f6e0;  // a0 + -0x920                            // 0x006f8730: addiu $a0, $a0, -0x920
    func_006e0ae0();  // 6e0ae0                                 // 0x006f8734: jal 0x6e0ae0
    a2 = 2;                                                     // 0x006f8738: addiu $a2, $zero, 2
    goto label_0x6f8750;                                        // 0x006f873c: b 0x6f8750
    s0 = 0x75 << 16;                                            // 0x006f8740: lui $s0, 0x75
label_0x6f8744:
    func_006dfa48();  // 6dfa48                                 // 0x006f8744: jal 0x6dfa48
    a0 = a3;                                                    // 0x006f8748: move $a0, $a3
    s0 = 0x75 << 16;                                            // 0x006f874c: lui $s0, 0x75
label_0x6f8750:
    a0 = 9;                                                     // 0x006f8750: addiu $a0, $zero, 9
    s0 = 0x0074f6c8;  // s0 + -0x938                            // 0x006f8754: addiu $s0, $s0, -0x938
    a1 = 0xc;                                                   // 0x006f8758: addiu $a1, $zero, 0xc
    a2 = s0;                                                    // 0x006f875c: move $a2, $s0
    func_006dfe38();  // 6dfe38                                 // 0x006f8760: jal 0x6dfe38
    a3 = 0x235;                                                 // 0x006f8764: addiu $a3, $zero, 0x235
    v1 = *(int32_t*)((sp) + 8);                                 // 0x006f8768: lw $v1, 8($sp)
    a1 = 0x70 << 16;                                            // 0x006f876c: lui $a1, 0x70
    a1 = 0x006f8638;  // a1 + -0x79c8                           // 0x006f8770: addiu $a1, $a1, -0x79c8
    a2 = sp;                                                    // 0x006f8774: move $a2, $sp
    s1 = *(int64_t*)((v1) + 0x28);                              // 0x006f8778: ld $s1, 0x28($v1)
    *(uint64_t*)((v1) + 0x28) = 0;                              // 0x006f877c: sd $zero, 0x28($v1)
    func_006d5b00();  // 6d5b00                                 // 0x006f8780: jal 0x6d5b00
    a0 = *(int32_t*)((sp) + 8);                                 // 0x006f8784: lw $a0, 8($sp)
    v0 = *(int32_t*)((sp) + 8);                                 // 0x006f8788: lw $v0, 8($sp)
    a2 = s0;                                                    // 0x006f878c: move $a2, $s0
    a0 = 0xa;                                                   // 0x006f8790: addiu $a0, $zero, 0xa
    a1 = 0xc;                                                   // 0x006f8794: addiu $a1, $zero, 0xc
    *(uint64_t*)((v0) + 0x28) = s1;                             // 0x006f8798: sd $s1, 0x28($v0)
    func_006dfe38();  // 6dfe38                                 // 0x006f879c: jal 0x6dfe38
    a3 = 0x23a;                                                 // 0x006f87a0: addiu $a3, $zero, 0x23a
    func_006e0978();  // 6e0978                                 // 0x006f87a4: jal 0x6e0978
    a0 = *(int32_t*)((sp) + 4);                                 // 0x006f87a8: lw $a0, 4($sp)
label_0x6f87ac:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006f87ac: ld $ra, 0x30($sp)
    s1 = *(int64_t*)((sp) + 0x20);                              // 0x006f87b0: ld $s1, 0x20($sp)
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006f87b4: ld $s0, 0x10($sp)
    return;                                                     // 0x006f87b8: jr $ra
    sp = sp + 0x40;                                             // 0x006f87bc: addiu $sp, $sp, 0x40
}