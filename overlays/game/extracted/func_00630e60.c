void func_00630e60() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00630e60: addiu $sp, $sp, -0x20
    v0 = 1;                                                     // 0x00630e64: addiu $v0, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00630e68: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00630e6c: sq $s0, 0($sp)
    v1 = *(uint8_t*)((a0) + 8);                                 // 0x00630e70: lbu $v1, 8($a0)
    if (v1 != v0) goto label_0x630ea4;                          // 0x00630e74: bne $v1, $v0, 0x630ea4
    s0 = a0;                                                    // 0x00630e78: move $s0, $a0
    v1 = *(uint8_t*)((s0) + 9);                                 // 0x00630e7c: lbu $v1, 9($s0)
    v0 = 0xb;                                                   // 0x00630e80: addiu $v0, $zero, 0xb
    if (v1 != v0) goto label_0x630ea4;                          // 0x00630e84: bne $v1, $v0, 0x630ea4
    /* nop */                                                   // 0x00630e88: nop 
    FPU_F0 = *(float*)((s0) + 0x38);  // Load float             // 0x00630e8c: lwc1 $f0, 0x38($s0)
    *(float*)((s0) + 0x80) = FPU_F0;  // Store float            // 0x00630e90: swc1 $f0, 0x80($s0)
    FPU_F0 = *(float*)((s0) + 0x3c);  // Load float             // 0x00630e94: lwc1 $f0, 0x3c($s0)
    *(float*)((s0) + 0x84) = FPU_F0;  // Store float            // 0x00630e98: swc1 $f0, 0x84($s0)
    FPU_F0 = *(float*)((s0) + 0x40);  // Load float             // 0x00630e9c: lwc1 $f0, 0x40($s0)
    *(float*)((s0) + 0x88) = FPU_F0;  // Store float            // 0x00630ea0: swc1 $f0, 0x88($s0)
label_0x630ea4:
    a2 = *(int8_t*)((s0) + 0xbbb);                              // 0x00630ea4: lb $a2, 0xbbb($s0)
    a0 = s0 + 0xd30;                                            // 0x00630ea8: addiu $a0, $s0, 0xd30
    func_0057c820();  // 57c820                                 // 0x00630eac: jal 0x57c820
    a1 = s0 + 0xd18;                                            // 0x00630eb0: addiu $a1, $s0, 0xd18
    func_0062eca0();  // 62eca0                                 // 0x00630eb4: jal 0x62eca0
    a0 = s0;                                                    // 0x00630eb8: move $a0, $s0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00630ebc: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00630ec0: lq $s0, 0($sp)
    return;                                                     // 0x00630ec4: jr $ra
    sp = sp + 0x20;                                             // 0x00630ec8: addiu $sp, $sp, 0x20
}