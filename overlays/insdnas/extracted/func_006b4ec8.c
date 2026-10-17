void func_006b4ec8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006b4ec8: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x18) = s1;                             // 0x006b4ecc: sd $s1, 0x18($sp)
    s1 = a1;                                                    // 0x006b4ed0: move $s1, $a1
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006b4ed4: sd $s0, 0x10($sp)
    s0 = a2;                                                    // 0x006b4ed8: move $s0, $a2
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006b4edc: sd $s2, 0x20($sp)
    s2 = a0;                                                    // 0x006b4ee0: move $s2, $a0
    a1 = sp;                                                    // 0x006b4ee4: move $a1, $sp
    a2 = 8;                                                     // 0x006b4ee8: addiu $a2, $zero, 8
    *(uint64_t*)((sp) + 0x28) = ra;                             // 0x006b4eec: sd $ra, 0x28($sp)
    func_006bcd08();  // 6bcd08                                 // 0x006b4ef0: jal 0x6bcd08
    a0 = s1;                                                    // 0x006b4ef4: move $a0, $s1
    if (v0 != 0) goto label_0x6b4f78;                           // 0x006b4ef8: bnez $v0, 0x6b4f78
    a0 = s1;                                                    // 0x006b4efc: move $a0, $s1
    a1 = *(int32_t*)(sp);                                       // 0x006b4f00: lw $a1, 0($sp)
    a2 = *(int32_t*)(s0);                                       // 0x006b4f04: lw $a2, 0($s0)
    func_006bcd80();  // 6bcd80                                 // 0x006b4f08: jal 0x6bcd80
    a3 = *(int32_t*)((s0) + 4);                                 // 0x006b4f0c: lw $a3, 4($s0)
    a0 = s1;                                                    // 0x006b4f10: move $a0, $s1
    a1 = sp + 4;                                                // 0x006b4f14: addiu $a1, $sp, 4
    if (v0 != 0) goto label_0x6b4f78;                           // 0x006b4f18: bnez $v0, 0x6b4f78
    a2 = 8;                                                     // 0x006b4f1c: addiu $a2, $zero, 8
    v1 = *(int32_t*)((s0) + 4);                                 // 0x006b4f20: lw $v1, 4($s0)
    v0 = *(int32_t*)(sp);                                       // 0x006b4f24: lw $v0, 0($sp)
    func_006bcd08();  // 6bcd08                                 // 0x006b4f28: jal 0x6bcd08
    *(uint32_t*)((v0) + 4) = v1;                                // 0x006b4f2c: sw $v1, 4($v0)
    v1 = 0x6b << 16;                                            // 0x006b4f30: lui $v1, 0x6b
    a1 = 0x6e << 16;                                            // 0x006b4f34: lui $a1, 0x6e
    a3 = 0x006b3568;  // v1 + 0x3568                            // 0x006b4f38: addiu $a3, $v1, 0x3568
    a1 = 0x006d91a8;  // a1 + -0x6e58                           // 0x006b4f3c: addiu $a1, $a1, -0x6e58
    if (v0 != 0) goto label_0x6b4f78;                           // 0x006b4f40: bnez $v0, 0x6b4f78
    a0 = s1;                                                    // 0x006b4f44: move $a0, $s1
    v0 = *(int32_t*)((sp) + 4);                                 // 0x006b4f48: lw $v0, 4($sp)
    v1 = *(int32_t*)(sp);                                       // 0x006b4f4c: lw $v1, 0($sp)
    *(uint32_t*)(v0) = v1;                                      // 0x006b4f50: sw $v1, 0($v0)
    a2 = *(int32_t*)((sp) + 4);                                 // 0x006b4f54: lw $a2, 4($sp)
    *(uint32_t*)((a2) + 4) = a3;                                // 0x006b4f58: sw $a3, 4($a2)
    func_006bc940();  // 6bc940                                 // 0x006b4f5c: jal 0x6bc940
    a2 = *(int32_t*)((sp) + 4);                                 // 0x006b4f60: lw $a2, 4($sp)
    a0 = s1;                                                    // 0x006b4f64: move $a0, $s1
    if (v0 != 0) goto label_0x6b4f78;                           // 0x006b4f68: bnez $v0, 0x6b4f78
    a1 = s2;                                                    // 0x006b4f6c: move $a1, $s2
    func_006bc940();  // 6bc940                                 // 0x006b4f70: jal 0x6bc940
    a2 = *(int32_t*)(sp);                                       // 0x006b4f74: lw $a2, 0($sp)
label_0x6b4f78:
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006b4f78: ld $s0, 0x10($sp)
    s1 = *(int64_t*)((sp) + 0x18);                              // 0x006b4f7c: ld $s1, 0x18($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006b4f80: ld $s2, 0x20($sp)
    ra = *(int64_t*)((sp) + 0x28);                              // 0x006b4f84: ld $ra, 0x28($sp)
    return;                                                     // 0x006b4f88: jr $ra
    sp = sp + 0x30;                                             // 0x006b4f8c: addiu $sp, $sp, 0x30
}