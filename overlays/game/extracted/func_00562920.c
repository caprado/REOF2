void func_00562920() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00562920: addiu $sp, $sp, -0x20
    v0 = 4;                                                     // 0x00562924: addiu $v0, $zero, 4
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00562928: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0056292c: sq $s0, 0($sp)
    v1 = *(uint8_t*)((a0) + 8);                                 // 0x00562930: lbu $v1, 8($a0)
    if (v1 != v0) goto label_0x562958;                          // 0x00562934: bne $v1, $v0, 0x562958
    s0 = a0;                                                    // 0x00562938: move $s0, $a0
    v0 = 0x4316 << 16;                                          // 0x0056293c: lui $v0, 0x4316
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00562940: mtc1 $v0, $f12
    FPU_F13 = 0;  // move to FPU (bit copy)                     // 0x00562944: mtc1 $zero, $f13
    func_0055e740();  // 55e740                                 // 0x00562948: jal 0x55e740
    a1 = 0x131;                                                 // 0x0056294c: addiu $a1, $zero, 0x131
    goto label_0x562974;                                        // 0x00562950: b 0x562974
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00562954: ld $ra, 0x10($sp)
label_0x562958:
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00562958: mtc1 $zero, $f12
    a1 = 0x64;                                                  // 0x0056295c: addiu $a1, $zero, 0x64
    func_0055e740();  // 55e740                                 // 0x00562960: jal 0x55e740
    FPU_F13 = FPU_F12;                                          // 0x00562964: mov.s $f13, $f12
    func_0055efb0();  // 55efb0                                 // 0x00562968: jal 0x55efb0
    a0 = s0;                                                    // 0x0056296c: move $a0, $s0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00562970: ld $ra, 0x10($sp)
label_0x562974:
    s0 = *(vec128_t*)(sp);                                      // 0x00562974: lq $s0, 0($sp)
    return;                                                     // 0x00562978: jr $ra
    sp = sp + 0x20;                                             // 0x0056297c: addiu $sp, $sp, 0x20
}