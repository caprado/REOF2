void func_00553ea0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00553ea0: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00553ea4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00553ea8: sq $s0, 0($sp)
    v1 = *(uint8_t*)((a0) + 8);                                 // 0x00553eac: lbu $v1, 8($a0)
    if (v1 != 0) goto label_0x553f00;                           // 0x00553eb0: bnez $v1, 0x553f00
    s0 = a0;                                                    // 0x00553eb4: move $s0, $a0
    v0 = 1;                                                     // 0x00553eb8: addiu $v0, $zero, 1
    at = 0x72 << 16;                                            // 0x00553ebc: lui $at, 0x72
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x00553ec0: sb $v0, 8($s0)
    a0 = 0;                                                     // 0x00553ec4: move $a0, $zero
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x00553ec8: sb $zero, 1($s0)
    v0 = 1 << 16;                                               // 0x00553ecc: lui $v0, 1
    a2 = g_0071f595;  // Global at 0x0071f595                   // 0x00553ed0: lbu $a2, -0xa6b($at)
    a1 = s0 + 0x38;                                             // 0x00553ed4: addiu $a1, $s0, 0x38
    a3 = 0x55;                                                  // 0x00553ed8: addiu $a3, $zero, 0x55
    t0 = 0;                                                     // 0x00553edc: move $t0, $zero
    func_00627170();  // 627170                                 // 0x00553ee0: jal 0x627170
    t1 = 0x0001a193;  // v0 | 0xa193                            // 0x00553ee4: ori $t1, $v0, 0xa193
    v0 = 0x4b;                                                  // 0x00553ee8: addiu $v0, $zero, 0x4b
    *(uint16_t*)((s0) + 0x12) = v0;                             // 0x00553eec: sh $v0, 0x12($s0)
    *(uint16_t*)((s0) + 0xc) = v0;                              // 0x00553ef0: sh $v0, 0xc($s0)
    a0 = *(int32_t*)((s0) + 0x28);                              // 0x00553ef4: lw $a0, 0x28($s0)
    func_0068de70();  // 68de70                                 // 0x00553ef8: jal 0x68de70
    a1 = s0 + 0x38;                                             // 0x00553efc: addiu $a1, $s0, 0x38
label_0x553f00:
    a0 = *(int16_t*)((s0) + 0xc);                               // 0x00553f00: lh $a0, 0xc($s0)
    v1 = a0 + -1;                                               // 0x00553f04: addiu $v1, $a0, -1
    if (a0 >= 0) goto label_0x553f30;                           // 0x00553f08: bgez $a0, 0x553f30
    *(uint16_t*)((s0) + 0xc) = v1;                              // 0x00553f0c: sh $v1, 0xc($s0)
    v0 = *(uint8_t*)((s0) + 8);                                 // 0x00553f10: lbu $v0, 8($s0)
    a0 = s0;                                                    // 0x00553f14: move $a0, $s0
    v0 = v0 + 1;                                                // 0x00553f18: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x00553f1c: sb $v0, 8($s0)
    v0 = *(uint8_t*)((s0) + 0x115);                             // 0x00553f20: lbu $v0, 0x115($s0)
    v0 = v0 | 1;                                                // 0x00553f24: ori $v0, $v0, 1
    func_005525f0();  // 5525f0                                 // 0x00553f28: jal 0x5525f0
    *(uint8_t*)((s0) + 0x115) = v0;                             // 0x00553f2c: sb $v0, 0x115($s0)
label_0x553f30:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00553f30: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00553f34: lq $s0, 0($sp)
    return;                                                     // 0x00553f38: jr $ra
    sp = sp + 0x20;                                             // 0x00553f3c: addiu $sp, $sp, 0x20
}