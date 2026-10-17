void func_00659fd0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00659fd0: addiu $sp, $sp, -0x20
    v1 = 4;                                                     // 0x00659fd4: addiu $v1, $zero, 4
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00659fd8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00659fdc: sq $s0, 0($sp)
    v0 = *(uint8_t*)((a0) + 8);                                 // 0x00659fe0: lbu $v0, 8($a0)
    if (v0 != v1) goto label_0x65a018;                          // 0x00659fe4: bne $v0, $v1, 0x65a018
    s0 = a0;                                                    // 0x00659fe8: move $s0, $a0
    v0 = *(uint8_t*)((s0) + 9);                                 // 0x00659fec: lbu $v0, 9($s0)
    if (v0 != v1) goto label_0x65a018;                          // 0x00659ff0: bne $v0, $v1, 0x65a018
    v0 = 0x43af << 16;                                          // 0x00659ff4: lui $v0, 0x43af
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00659ff8: mtc1 $v0, $f12
    FPU_F13 = 0;  // move to FPU (bit copy)                     // 0x00659ffc: mtc1 $zero, $f13
    func_0057cc60();  // 57cc60                                 // 0x0065a000: jal 0x57cc60
    a1 = 0x16;                                                  // 0x0065a004: addiu $a1, $zero, 0x16
    func_0055efb0();  // 55efb0                                 // 0x0065a008: jal 0x55efb0
    a0 = s0;                                                    // 0x0065a00c: move $a0, $s0
    goto label_0x65a038;                                        // 0x0065a010: b 0x65a038
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0065a014: ld $ra, 0x10($sp)
label_0x65a018:
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0065a018: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x0065a01c: move $a0, $s0
    a1 = 0;                                                     // 0x0065a020: move $a1, $zero
    func_0057cc60();  // 57cc60                                 // 0x0065a024: jal 0x57cc60
    FPU_F13 = FPU_F12;                                          // 0x0065a028: mov.s $f13, $f12
    func_0055efb0();  // 55efb0                                 // 0x0065a02c: jal 0x55efb0
    a0 = s0;                                                    // 0x0065a030: move $a0, $s0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0065a034: ld $ra, 0x10($sp)
label_0x65a038:
    s0 = *(vec128_t*)(sp);                                      // 0x0065a038: lq $s0, 0($sp)
    return;                                                     // 0x0065a03c: jr $ra
    sp = sp + 0x20;                                             // 0x0065a040: addiu $sp, $sp, 0x20
}