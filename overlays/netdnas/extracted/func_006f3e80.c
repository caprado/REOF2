void func_006f3e80() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006f3e80: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006f3e84: sd $ra, 0x30($sp)
    func_00101d28();  // 101d28                                 // 0x006f3e88: jal 0x101d28
    a0 = sp;                                                    // 0x006f3e8c: move $a0, $sp
    if (v0 == 0) goto label_0x6f3ea0;                           // 0x006f3e90: beqz $v0, 0x6f3ea0
    v0 = *(uint8_t*)(sp);                                       // 0x006f3e94: lbu $v0, 0($sp)
    if (v0 == 0) goto label_0x6f3ea8;                           // 0x006f3e98: beqz $v0, 0x6f3ea8
    /* nop */                                                   // 0x006f3e9c: nop 
label_0x6f3ea0:
    goto label_0x6f3f18;                                        // 0x006f3ea0: b 0x6f3f18
    v0 = -1;                                                    // 0x006f3ea4: addiu $v0, $zero, -1
label_0x6f3ea8:
    func_006f3f28();  // 6f3f28                                 // 0x006f3ea8: jal 0x6f3f28
    a0 = sp | 7;                                                // 0x006f3eac: ori $a0, $sp, 7
    v0 = v0 + 0x64;                                             // 0x006f3eb0: addiu $v0, $v0, 0x64
    a0 = sp | 6;                                                // 0x006f3eb4: ori $a0, $sp, 6
    func_006f3f28();  // 6f3f28                                 // 0x006f3eb8: jal 0x6f3f28
    *(uint32_t*)((sp) + 0x24) = v0;                             // 0x006f3ebc: sw $v0, 0x24($sp)
    v0 = v0 + -1;                                               // 0x006f3ec0: addiu $v0, $v0, -1
    a0 = sp | 5;                                                // 0x006f3ec4: ori $a0, $sp, 5
    func_006f3f28();  // 6f3f28                                 // 0x006f3ec8: jal 0x6f3f28
    *(uint32_t*)((sp) + 0x20) = v0;                             // 0x006f3ecc: sw $v0, 0x20($sp)
    *(uint32_t*)((sp) + 0x1c) = v0;                             // 0x006f3ed0: sw $v0, 0x1c($sp)
    func_006f3f28();  // 6f3f28                                 // 0x006f3ed4: jal 0x6f3f28
    a0 = sp | 3;                                                // 0x006f3ed8: ori $a0, $sp, 3
    *(uint32_t*)((sp) + 0x18) = v0;                             // 0x006f3edc: sw $v0, 0x18($sp)
    func_006f3f28();  // 6f3f28                                 // 0x006f3ee0: jal 0x6f3f28
    a0 = sp | 2;                                                // 0x006f3ee4: ori $a0, $sp, 2
    *(uint32_t*)((sp) + 0x14) = v0;                             // 0x006f3ee8: sw $v0, 0x14($sp)
    func_006f3f28();  // 6f3f28                                 // 0x006f3eec: jal 0x6f3f28
    a0 = sp | 1;                                                // 0x006f3ef0: ori $a0, $sp, 1
    a0 = *(int32_t*)((sp) + 0x24);                              // 0x006f3ef4: lw $a0, 0x24($sp)
    a1 = *(int32_t*)((sp) + 0x20);                              // 0x006f3ef8: lw $a1, 0x20($sp)
    a2 = *(int32_t*)((sp) + 0x1c);                              // 0x006f3efc: lw $a2, 0x1c($sp)
    a0 = a0 + 0x76c;                                            // 0x006f3f00: addiu $a0, $a0, 0x76c
    func_006f3f48();  // 6f3f48                                 // 0x006f3f04: jal 0x6f3f48
    *(uint32_t*)((sp) + 0x10) = v0;                             // 0x006f3f08: sw $v0, 0x10($sp)
    *(uint32_t*)((sp) + 0x28) = v0;                             // 0x006f3f0c: sw $v0, 0x28($sp)
    func_006f3fb8();  // 6f3fb8                                 // 0x006f3f10: jal 0x6f3fb8
    a0 = sp + 0x10;                                             // 0x006f3f14: addiu $a0, $sp, 0x10
label_0x6f3f18:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006f3f18: ld $ra, 0x30($sp)
    return;                                                     // 0x006f3f1c: jr $ra
    sp = sp + 0x40;                                             // 0x006f3f20: addiu $sp, $sp, 0x40
}