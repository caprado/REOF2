void func_006bedd0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006bedd0: addiu $sp, $sp, -0x20
    v0 = 0;                                                     // 0x006bedd4: move $v0, $zero
    *(uint64_t*)(sp) = s0;                                      // 0x006bedd8: sd $s0, 0($sp)
    s0 = a1;                                                    // 0x006beddc: move $s0, $a1
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x006bede0: sd $s2, 0x10($sp)
    s2 = a0;                                                    // 0x006bede4: move $s2, $a0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x006bede8: sd $s1, 8($sp)
    *(uint64_t*)((sp) + 0x18) = ra;                             // 0x006bedec: sd $ra, 0x18($sp)
    v1 = *(int32_t*)(s0);                                       // 0x006bedf0: lw $v1, 0($s0)
    v1 = (v1 < s2) ? 1 : 0;                                     // 0x006bedf4: slt $v1, $v1, $s2
    if (v1 == 0) goto label_0x6beeb0;                           // 0x006bedf8: beqz $v1, 0x6beeb0
    a0 = s2 << 3;                                               // 0x006bedfc: sll $a0, $s2, 3
    v0 = *(int32_t*)((s0) + 8);                                 // 0x006bee00: lw $v0, 8($s0)
    if (v0 != 0) goto label_0x6bee30;                           // 0x006bee04: bnez $v0, 0x6bee30
    /* nop */                                                   // 0x006bee08: nop 
    func_006c8dc8();  // 6c8dc8                                 // 0x006bee0c: jal 0x6c8dc8
    *(uint32_t*)(s0) = s2;                                      // 0x006bee10: sw $s2, 0($s0)
    v1 = v0;                                                    // 0x006bee14: move $v1, $v0
    v0 = 0;                                                     // 0x006bee18: move $v0, $zero
    if (v1 != 0) goto label_0x6beeb0;                           // 0x006bee1c: bnez $v1, 0x6beeb0
    *(uint32_t*)((s0) + 8) = v1;                                // 0x006bee20: sw $v1, 8($s0)
    *(uint32_t*)(s0) = 0;                                       // 0x006bee24: sw $zero, 0($s0)
    goto label_0x6beeb0;                                        // 0x006bee28: b 0x6beeb0
    v0 = 0x100;                                                 // 0x006bee2c: addiu $v0, $zero, 0x100
label_0x6bee30:
    func_006c8dc8();  // 6c8dc8                                 // 0x006bee30: jal 0x6c8dc8
    /* nop */                                                   // 0x006bee34: nop 
    a1 = 0;                                                     // 0x006bee38: move $a1, $zero
    s1 = v0;                                                    // 0x006bee3c: move $s1, $v0
    if (s1 == 0) goto label_0x6bee88;                           // 0x006bee40: beqz $s1, 0x6bee88
    a0 = s1;                                                    // 0x006bee44: move $a0, $s1
    a2 = *(int32_t*)((s0) + 4);                                 // 0x006bee48: lw $a2, 4($s0)
    a1 = *(int32_t*)((s0) + 8);                                 // 0x006bee4c: lw $a1, 8($s0)
    func_006c8d48();  // 6c8d48                                 // 0x006bee50: jal 0x6c8d48
    a2 = a2 << 3;                                               // 0x006bee54: sll $a2, $a2, 3
    a2 = *(int32_t*)(s0);                                       // 0x006bee58: lw $a2, 0($s0)
    a0 = *(int32_t*)((s0) + 8);                                 // 0x006bee5c: lw $a0, 8($s0)
    a1 = 0;                                                     // 0x006bee60: move $a1, $zero
    func_006c8d20();  // 6c8d20                                 // 0x006bee64: jal 0x6c8d20
    a2 = a2 << 3;                                               // 0x006bee68: sll $a2, $a2, 3
    func_006c8e58();  // 6c8e58                                 // 0x006bee6c: jal 0x6c8e58
    a0 = *(int32_t*)((s0) + 8);                                 // 0x006bee70: lw $a0, 8($s0)
    *(uint32_t*)(s0) = s2;                                      // 0x006bee74: sw $s2, 0($s0)
    *(uint32_t*)((s0) + 8) = s1;                                // 0x006bee78: sw $s1, 8($s0)
    goto label_0x6beeb0;                                        // 0x006bee7c: b 0x6beeb0
    v0 = 0;                                                     // 0x006bee80: move $v0, $zero
    /* nop */                                                   // 0x006bee84: nop 
label_0x6bee88:
    a2 = *(int32_t*)(s0);                                       // 0x006bee88: lw $a2, 0($s0)
    a0 = *(int32_t*)((s0) + 8);                                 // 0x006bee8c: lw $a0, 8($s0)
    func_006c8d20();  // 6c8d20                                 // 0x006bee90: jal 0x6c8d20
    a2 = a2 << 3;                                               // 0x006bee94: sll $a2, $a2, 3
    func_006c8e58();  // 6c8e58                                 // 0x006bee98: jal 0x6c8e58
    a0 = *(int32_t*)((s0) + 8);                                 // 0x006bee9c: lw $a0, 8($s0)
    *(uint32_t*)(s0) = 0;                                       // 0x006beea0: sw $zero, 0($s0)
    *(uint32_t*)((s0) + 8) = 0;                                 // 0x006beea4: sw $zero, 8($s0)
    v0 = 0x100;                                                 // 0x006beea8: addiu $v0, $zero, 0x100
    *(uint32_t*)((s0) + 4) = 0;                                 // 0x006beeac: sw $zero, 4($s0)
label_0x6beeb0:
    s0 = *(int64_t*)(sp);                                       // 0x006beeb0: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x006beeb4: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x006beeb8: ld $s2, 0x10($sp)
    ra = *(int64_t*)((sp) + 0x18);                              // 0x006beebc: ld $ra, 0x18($sp)
    return;                                                     // 0x006beec0: jr $ra
    sp = sp + 0x20;                                             // 0x006beec4: addiu $sp, $sp, 0x20
}