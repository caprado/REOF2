void func_001aaef0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x001aaef0: addiu $sp, $sp, -0x50
    v0 = a1 << 3;                                               // 0x001aaef4: sll $v0, $a1, 3
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x001aaef8: sd $ra, 0x30($sp)
    v0 = v0 + a0;                                               // 0x001aaefc: addu $v0, $v0, $a0
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x001aaf00: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x001aaf04: sq $s1, 0x10($sp)
    s2 = a2;                                                    // 0x001aaf08: move $s2, $a2
    *(vec128_t*)(sp) = s0;                                      // 0x001aaf0c: sq $s0, 0($sp)
    s1 = a3;                                                    // 0x001aaf10: move $s1, $a3
    s0 = *(int32_t*)((v0) + 8);                                 // 0x001aaf14: lw $s0, 8($v0)
label_0x1aaf18:
    a0 = s0;                                                    // 0x001aaf18: move $a0, $s0
    a1 = s2;                                                    // 0x001aaf1c: move $a1, $s2
    a2 = s1;                                                    // 0x001aaf20: move $a2, $s1
    func_0011c1f0();  // 11c1f0                                 // 0x001aaf24: jal 0x11c1f0
    a3 = sp + 0x4c;                                             // 0x001aaf28: addiu $a3, $sp, 0x4c
    if (v0 < 0) goto label_0x1aaf18;                            // 0x001aaf2c: bltz $v0, 0x1aaf18
    /* nop */                                                   // 0x001aaf30: nop 
    v0 = *(int32_t*)((sp) + 0x4c);                              // 0x001aaf34: lw $v0, 0x4c($sp)
    ra = *(int64_t*)((sp) + 0x30);                              // 0x001aaf38: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x001aaf3c: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x001aaf40: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x001aaf44: lq $s0, 0($sp)
    return;                                                     // 0x001aaf48: jr $ra
    sp = sp + 0x50;                                             // 0x001aaf4c: addiu $sp, $sp, 0x50
}