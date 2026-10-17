void func_00702ef0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x00702ef0: addiu $sp, $sp, -0x50
    v0 = 0x70 << 16;                                            // 0x00702ef4: lui $v0, 0x70
    *(uint64_t*)((sp) + 0x30) = s6;                             // 0x00702ef8: sd $s6, 0x30($sp)
    s6 = a1;                                                    // 0x00702efc: move $s6, $a1
    a1 = 0x007030d8;  // v0 + 0x30d8                            // 0x00702f00: addiu $a1, $v0, 0x30d8
    *(uint64_t*)(sp) = s0;                                      // 0x00702f04: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 8) = s1;                                // 0x00702f08: sd $s1, 8($sp)
    s1 = a3;                                                    // 0x00702f0c: move $s1, $a3
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x00702f10: sd $s2, 0x10($sp)
    s2 = t0;                                                    // 0x00702f14: move $s2, $t0
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x00702f18: sd $s3, 0x18($sp)
    s3 = t1;                                                    // 0x00702f1c: move $s3, $t1
    *(uint64_t*)((sp) + 0x20) = s4;                             // 0x00702f20: sd $s4, 0x20($sp)
    s4 = t2;                                                    // 0x00702f24: move $s4, $t2
    *(uint64_t*)((sp) + 0x28) = s5;                             // 0x00702f28: sd $s5, 0x28($sp)
    s5 = t3;                                                    // 0x00702f2c: move $s5, $t3
    *(uint64_t*)((sp) + 0x38) = s7;                             // 0x00702f30: sd $s7, 0x38($sp)
    s7 = a0;                                                    // 0x00702f34: move $s7, $a0
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x00702f38: sd $ra, 0x40($sp)
    func_0070b298();  // 70b298                                 // 0x00702f3c: jal 0x70b298
    s0 = a2;                                                    // 0x00702f40: move $s0, $a2
    a1 = s6;                                                    // 0x00702f44: move $a1, $s6
    a2 = s0;                                                    // 0x00702f48: move $a2, $s0
    a3 = s1;                                                    // 0x00702f4c: move $a3, $s1
    t0 = s2;                                                    // 0x00702f50: move $t0, $s2
    t1 = s3;                                                    // 0x00702f54: move $t1, $s3
    t2 = s4;                                                    // 0x00702f58: move $t2, $s4
    if (v0 != 0) goto label_0x702f7c;                           // 0x00702f5c: bnez $v0, 0x702f7c
    t3 = s5;                                                    // 0x00702f60: move $t3, $s5
    v0 = *(int32_t*)((s7) + 0x28);                              // 0x00702f64: lw $v0, 0x28($s7)
    v1 = *(int32_t*)((v0) + 0xc);                               // 0x00702f68: lw $v1, 0xc($v0)
    a0 = v0;                                                    // 0x00702f6c: move $a0, $v0
    v0 = *(int32_t*)((v1) + 0x14);                              // 0x00702f70: lw $v0, 0x14($v1)
    /* call function at address in v0 */                        // 0x00702f74: jalr $v0
    /* nop */                                                   // 0x00702f78: nop 
label_0x702f7c:
    s0 = *(int64_t*)(sp);                                       // 0x00702f7c: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00702f80: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x00702f84: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x00702f88: ld $s3, 0x18($sp)
    s4 = *(int64_t*)((sp) + 0x20);                              // 0x00702f8c: ld $s4, 0x20($sp)
    s5 = *(int64_t*)((sp) + 0x28);                              // 0x00702f90: ld $s5, 0x28($sp)
    s6 = *(int64_t*)((sp) + 0x30);                              // 0x00702f94: ld $s6, 0x30($sp)
    s7 = *(int64_t*)((sp) + 0x38);                              // 0x00702f98: ld $s7, 0x38($sp)
    ra = *(int64_t*)((sp) + 0x40);                              // 0x00702f9c: ld $ra, 0x40($sp)
    return;                                                     // 0x00702fa0: jr $ra
    sp = sp + 0x50;                                             // 0x00702fa4: addiu $sp, $sp, 0x50
}