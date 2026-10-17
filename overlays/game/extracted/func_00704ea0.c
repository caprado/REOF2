void func_00704ea0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00704ea0: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00704ea4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00704ea8: sq $s0, 0($sp)
    v0 = *(uint8_t*)((a0) + 0xd6b);                             // 0x00704eac: lbu $v0, 0xd6b($a0)
    if (v0 != 0) goto label_0x704f04;                           // 0x00704eb0: bnez $v0, 0x704f04
    s0 = a0;                                                    // 0x00704eb4: move $s0, $a0
    func_00612150();  // 612150                                 // 0x00704eb8: jal 0x612150
    a1 = 0xfa;                                                  // 0x00704ebc: addiu $a1, $zero, 0xfa
    if (v0 == 0) goto label_0x704f04;                           // 0x00704ec0: beqz $v0, 0x704f04
    /* nop */                                                   // 0x00704ec4: nop 
    v0 = 0x4316 << 16;                                          // 0x00704ec8: lui $v0, 0x4316
    a0 = s0;                                                    // 0x00704ecc: move $a0, $s0
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00704ed0: mtc1 $v0, $f12
    func_00704d90();  // 704d90                                 // 0x00704ed4: jal 0x704d90
    a1 = 0 | 0x8000;                                            // 0x00704ed8: ori $a1, $zero, 0x8000
    if (v0 == 0) goto label_0x704ef4;                           // 0x00704edc: beqz $v0, 0x704ef4
    a0 = s0;                                                    // 0x00704ee0: move $a0, $s0
    func_00708780();  // 708780                                 // 0x00704ee4: jal 0x708780
    a0 = s0;                                                    // 0x00704ee8: move $a0, $s0
    goto label_0x704f28;                                        // 0x00704eec: b 0x704f28
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00704ef0: ld $ra, 0x10($sp)
label_0x704ef4:
    func_007086a0();  // 7086a0                                 // 0x00704ef4: jal 0x7086a0
    /* nop */                                                   // 0x00704ef8: nop 
    goto label_0x704f24;                                        // 0x00704efc: b 0x704f24
    /* nop */                                                   // 0x00704f00: nop 
label_0x704f04:
    v1 = *(uint8_t*)((s0) + 9);                                 // 0x00704f04: lbu $v1, 9($s0)
    v0 = 0x75 << 16;                                            // 0x00704f08: lui $v0, 0x75
    v0 = 0x00750150;  // v0 + 0x150                             // 0x00704f0c: addiu $v0, $v0, 0x150
    v1 = v1 << 2;                                               // 0x00704f10: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x00704f14: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x00704f18: lw $v0, 0($v0)
    /* call function at address in v0 */                        // 0x00704f1c: jalr $v0
    a0 = s0;                                                    // 0x00704f20: move $a0, $s0
label_0x704f24:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00704f24: ld $ra, 0x10($sp)
label_0x704f28:
    s0 = *(vec128_t*)(sp);                                      // 0x00704f28: lq $s0, 0($sp)
    return;                                                     // 0x00704f2c: jr $ra
    sp = sp + 0x20;                                             // 0x00704f30: addiu $sp, $sp, 0x20
}