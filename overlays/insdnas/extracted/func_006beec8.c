void func_006beec8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006beec8: addiu $sp, $sp, -0x20
    v0 = 0;                                                     // 0x006beecc: move $v0, $zero
    *(uint64_t*)(sp) = s0;                                      // 0x006beed0: sd $s0, 0($sp)
    s0 = a1;                                                    // 0x006beed4: move $s0, $a1
    *(uint64_t*)((sp) + 8) = s1;                                // 0x006beed8: sd $s1, 8($sp)
    s1 = a0;                                                    // 0x006beedc: move $s1, $a0
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x006beee0: sd $s2, 0x10($sp)
    *(uint64_t*)((sp) + 0x18) = ra;                             // 0x006beee4: sd $ra, 0x18($sp)
    v1 = *(int32_t*)(s0);                                       // 0x006beee8: lw $v1, 0($s0)
    v1 = (v1 < s1) ? 1 : 0;                                     // 0x006beeec: slt $v1, $v1, $s1
    if (v1 == 0) goto label_0x6bef90;                           // 0x006beef0: beqz $v1, 0x6bef90
    a0 = s1 << 3;                                               // 0x006beef4: sll $a0, $s1, 3
    v0 = *(int32_t*)((s0) + 8);                                 // 0x006beef8: lw $v0, 8($s0)
    if (v0 != 0) goto label_0x6bef28;                           // 0x006beefc: bnez $v0, 0x6bef28
    /* nop */                                                   // 0x006bef00: nop 
    func_006c8dc8();  // 6c8dc8                                 // 0x006bef04: jal 0x6c8dc8
    *(uint32_t*)(s0) = s1;                                      // 0x006bef08: sw $s1, 0($s0)
    v1 = v0;                                                    // 0x006bef0c: move $v1, $v0
    v0 = 0;                                                     // 0x006bef10: move $v0, $zero
    if (v1 != 0) goto label_0x6bef90;                           // 0x006bef14: bnez $v1, 0x6bef90
    *(uint32_t*)((s0) + 8) = v1;                                // 0x006bef18: sw $v1, 8($s0)
    *(uint32_t*)(s0) = 0;                                       // 0x006bef1c: sw $zero, 0($s0)
    goto label_0x6bef90;                                        // 0x006bef20: b 0x6bef90
    v0 = 0x100;                                                 // 0x006bef24: addiu $v0, $zero, 0x100
label_0x6bef28:
    func_006c8dc8();  // 6c8dc8                                 // 0x006bef28: jal 0x6c8dc8
    /* nop */                                                   // 0x006bef2c: nop 
    s2 = v0;                                                    // 0x006bef30: move $s2, $v0
    if (s2 == 0) goto label_0x6bef68;                           // 0x006bef34: beqz $s2, 0x6bef68
    a1 = 0;                                                     // 0x006bef38: move $a1, $zero
    a2 = *(int32_t*)(s0);                                       // 0x006bef3c: lw $a2, 0($s0)
    a0 = *(int32_t*)((s0) + 8);                                 // 0x006bef40: lw $a0, 8($s0)
    func_006c8d20();  // 6c8d20                                 // 0x006bef44: jal 0x6c8d20
    a2 = a2 << 3;                                               // 0x006bef48: sll $a2, $a2, 3
    func_006c8e58();  // 6c8e58                                 // 0x006bef4c: jal 0x6c8e58
    a0 = *(int32_t*)((s0) + 8);                                 // 0x006bef50: lw $a0, 8($s0)
    *(uint32_t*)(s0) = s1;                                      // 0x006bef54: sw $s1, 0($s0)
    *(uint32_t*)((s0) + 8) = s2;                                // 0x006bef58: sw $s2, 8($s0)
    goto label_0x6bef8c;                                        // 0x006bef5c: b 0x6bef8c
    v0 = 0;                                                     // 0x006bef60: move $v0, $zero
    /* nop */                                                   // 0x006bef64: nop 
label_0x6bef68:
    a2 = *(int32_t*)(s0);                                       // 0x006bef68: lw $a2, 0($s0)
    a0 = *(int32_t*)((s0) + 8);                                 // 0x006bef6c: lw $a0, 8($s0)
    func_006c8d20();  // 6c8d20                                 // 0x006bef70: jal 0x6c8d20
    a2 = a2 << 3;                                               // 0x006bef74: sll $a2, $a2, 3
    func_006c8e58();  // 6c8e58                                 // 0x006bef78: jal 0x6c8e58
    a0 = *(int32_t*)((s0) + 8);                                 // 0x006bef7c: lw $a0, 8($s0)
    *(uint32_t*)(s0) = 0;                                       // 0x006bef80: sw $zero, 0($s0)
    *(uint32_t*)((s0) + 8) = 0;                                 // 0x006bef84: sw $zero, 8($s0)
    v0 = 0x100;                                                 // 0x006bef88: addiu $v0, $zero, 0x100
label_0x6bef8c:
    *(uint32_t*)((s0) + 4) = 0;                                 // 0x006bef8c: sw $zero, 4($s0)
label_0x6bef90:
    s0 = *(int64_t*)(sp);                                       // 0x006bef90: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x006bef94: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x006bef98: ld $s2, 0x10($sp)
    ra = *(int64_t*)((sp) + 0x18);                              // 0x006bef9c: ld $ra, 0x18($sp)
    return;                                                     // 0x006befa0: jr $ra
    sp = sp + 0x20;                                             // 0x006befa4: addiu $sp, $sp, 0x20
}