void func_0071fe00() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x0071fe00: addiu $sp, $sp, -0x60
    *(uint64_t*)((sp) + 0x58) = ra;                             // 0x0071fe04: sd $ra, 0x58($sp)
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x0071fe08: sd $s0, 0x10($sp)
    s0 = 0;                                                     // 0x0071fe0c: move $s0, $zero
    *(uint64_t*)((sp) + 0x18) = s1;                             // 0x0071fe10: sd $s1, 0x18($sp)
    s1 = t3;                                                    // 0x0071fe14: move $s1, $t3
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x0071fe18: sd $s2, 0x20($sp)
    s2 = t2;                                                    // 0x0071fe1c: move $s2, $t2
    *(uint64_t*)((sp) + 0x28) = s3;                             // 0x0071fe20: sd $s3, 0x28($sp)
    s3 = t1;                                                    // 0x0071fe24: move $s3, $t1
    *(uint64_t*)((sp) + 0x30) = s4;                             // 0x0071fe28: sd $s4, 0x30($sp)
    s4 = t0;                                                    // 0x0071fe2c: move $s4, $t0
    *(uint64_t*)((sp) + 0x38) = s5;                             // 0x0071fe30: sd $s5, 0x38($sp)
    s5 = a3;                                                    // 0x0071fe34: move $s5, $a3
    *(uint64_t*)((sp) + 0x40) = s6;                             // 0x0071fe38: sd $s6, 0x40($sp)
    s6 = a2;                                                    // 0x0071fe3c: move $s6, $a2
    *(uint64_t*)((sp) + 0x48) = s7;                             // 0x0071fe40: sd $s7, 0x48($sp)
    s7 = a1;                                                    // 0x0071fe44: move $s7, $a1
    *(uint64_t*)((sp) + 0x50) = fp;                             // 0x0071fe48: sd $fp, 0x50($sp)
    fp = a0;                                                    // 0x0071fe4c: move $fp, $a0
    s0 = s0 + 1;                                                // 0x0071fe50: addiu $s0, $s0, 1
    /* nop */                                                   // 0x0071fe54: nop 
label_0x71fe58:
    v0 = (s0 < 0x65) ? 1 : 0;                                   // 0x0071fe58: slti $v0, $s0, 0x65
    if (v0 == 0) goto label_0x71feb0;                           // 0x0071fe5c: beqz $v0, 0x71feb0
    v1 = -1;                                                    // 0x0071fe60: addiu $v1, $zero, -1
    v0 = *(int32_t*)((sp) + 0x60);                              // 0x0071fe64: lw $v0, 0x60($sp)
    a0 = fp;                                                    // 0x0071fe68: move $a0, $fp
    a1 = s7;                                                    // 0x0071fe6c: move $a1, $s7
    a2 = s6;                                                    // 0x0071fe70: move $a2, $s6
    a3 = s5;                                                    // 0x0071fe74: move $a3, $s5
    t0 = s4;                                                    // 0x0071fe78: move $t0, $s4
    t1 = s3;                                                    // 0x0071fe7c: move $t1, $s3
    t2 = s2;                                                    // 0x0071fe80: move $t2, $s2
    t3 = s1;                                                    // 0x0071fe84: move $t3, $s1
    func_001176a8();  // 1176a8                                 // 0x0071fe88: jal 0x1176a8
    *(uint32_t*)(sp) = v0;                                      // 0x0071fe8c: sw $v0, 0($sp)
    a0 = 0x2710;                                                // 0x0071fe90: addiu $a0, $zero, 0x2710
    if (v0 == 0) goto label_0x71feb0;                           // 0x0071fe94: beqz $v0, 0x71feb0
    v1 = 0;                                                     // 0x0071fe98: move $v1, $zero
    func_00115340();  // 115340                                 // 0x0071fe9c: jal 0x115340
    /* nop */                                                   // 0x0071fea0: nop 
    if (v0 >= 0) goto label_0x71fe58;                           // 0x0071fea4: bgez $v0, 0x71fe58
    s0 = s0 + 1;                                                // 0x0071fea8: addiu $s0, $s0, 1
    v1 = -1;                                                    // 0x0071feac: addiu $v1, $zero, -1
label_0x71feb0:
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x0071feb0: ld $s0, 0x10($sp)
    v0 = v1;                                                    // 0x0071feb4: move $v0, $v1
    s1 = *(int64_t*)((sp) + 0x18);                              // 0x0071feb8: ld $s1, 0x18($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x0071febc: ld $s2, 0x20($sp)
    s3 = *(int64_t*)((sp) + 0x28);                              // 0x0071fec0: ld $s3, 0x28($sp)
    s4 = *(int64_t*)((sp) + 0x30);                              // 0x0071fec4: ld $s4, 0x30($sp)
    s5 = *(int64_t*)((sp) + 0x38);                              // 0x0071fec8: ld $s5, 0x38($sp)
    s6 = *(int64_t*)((sp) + 0x40);                              // 0x0071fecc: ld $s6, 0x40($sp)
    s7 = *(int64_t*)((sp) + 0x48);                              // 0x0071fed0: ld $s7, 0x48($sp)
    fp = *(int64_t*)((sp) + 0x50);                              // 0x0071fed4: ld $fp, 0x50($sp)
    ra = *(int64_t*)((sp) + 0x58);                              // 0x0071fed8: ld $ra, 0x58($sp)
    return;                                                     // 0x0071fedc: jr $ra
    sp = sp + 0x60;                                             // 0x0071fee0: addiu $sp, $sp, 0x60
}