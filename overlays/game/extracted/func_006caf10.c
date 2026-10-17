void func_006caf10() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006caf10: addiu $sp, $sp, -0x20
    v0 = 1;                                                     // 0x006caf14: addiu $v0, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006caf18: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006caf1c: sq $s0, 0($sp)
    v1 = *(uint8_t*)((a0) + 0xbb4);                             // 0x006caf20: lbu $v1, 0xbb4($a0)
    if (v1 == v0) goto label_0x6caf40;                          // 0x006caf24: beq $v1, $v0, 0x6caf40
    s0 = a0;                                                    // 0x006caf28: move $s0, $a0
    a1 = *(int32_t*)((s0) + 0xca8);                             // 0x006caf2c: lw $a1, 0xca8($s0)
    FPU_F13 = *(float*)((s0) + 0xbe8);  // Load float           // 0x006caf30: lwc1 $f13, 0xbe8($s0)
    a2 = *(uint8_t*)((s0) + 0xd6d);                             // 0x006caf34: lbu $a2, 0xd6d($s0)
    func_006129c0();  // 6129c0                                 // 0x006caf38: jal 0x6129c0
    FPU_F12 = *(float*)((s0) + 0xbe4);  // Load float           // 0x006caf3c: lwc1 $f12, 0xbe4($s0)
label_0x6caf40:
    v1 = *(uint8_t*)((s0) + 9);                                 // 0x006caf40: lbu $v1, 9($s0)
    v0 = 0x0024a240;  // gp-0x6eb0                              // 0x006caf44: addiu $v0, $gp, -0x6eb0
    v1 = v1 << 2;                                               // 0x006caf48: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x006caf4c: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x006caf50: lw $v0, 0($v0)
    /* call function at address in v0 */                        // 0x006caf54: jalr $v0
    a0 = s0;                                                    // 0x006caf58: move $a0, $s0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006caf5c: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006caf60: lq $s0, 0($sp)
    return;                                                     // 0x006caf64: jr $ra
    sp = sp + 0x20;                                             // 0x006caf68: addiu $sp, $sp, 0x20
}