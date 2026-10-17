void func_0055a9a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x0055a9a0: addiu $sp, $sp, -0x30
    at = 0x64 << 16;                                            // 0x0055a9a4: lui $at, 0x64
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0055a9a8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0055a9ac: sq $s0, 0($sp)
    v0 = g_00638cac;  // Global at 0x00638cac                   // 0x0055a9b0: lb $v0, -0x7354($at)
    if (v0 != 0) goto label_0x55aa38;                           // 0x0055a9b4: bnez $v0, 0x55aa38
    a0 = 0x1d;                                                  // 0x0055a9b8: addiu $a0, $zero, 0x1d
    a1 = 0x67 << 16;                                            // 0x0055a9bc: lui $a1, 0x67
    a0 = sp + 0x2e;                                             // 0x0055a9c0: addiu $a0, $sp, 0x2e
    func_005582f0();  // 5582f0                                 // 0x0055a9c4: jal 0x5582f0
    a1 = 0x00671c50;  // a1 + 0x1c50                            // 0x0055a9c8: addiu $a1, $a1, 0x1c50
    a2 = *(uint16_t*)((sp) + 0x2e);                             // 0x0055a9cc: lhu $a2, 0x2e($sp)
    a1 = v0;                                                    // 0x0055a9d0: move $a1, $v0
    v1 = 0x63 << 16;                                            // 0x0055a9d4: lui $v1, 0x63
    a0 = 0x164;                                                 // 0x0055a9d8: addiu $a0, $zero, 0x164
    v1 = 0x00637cc0;  // v1 + 0x7cc0                            // 0x0055a9dc: addiu $v1, $v1, 0x7cc0
    v0 = a2 + -1;                                               // 0x0055a9e0: addiu $v0, $a2, -1
    v0 = lo = (uint64_t)v0 * a0; hi = high32;                   // 0x0055a9e4: mult $v0, $v0, $a0
    v0 = v1 + v0;                                               // 0x0055a9e8: addu $v0, $v1, $v0
    s0 = v0 + 0x6b64;                                           // 0x0055a9ec: addiu $s0, $v0, 0x6b64
    func_005582f0();  // 5582f0                                 // 0x0055a9f0: jal 0x5582f0
    a0 = s0 + 0xe;                                              // 0x0055a9f4: addiu $a0, $s0, 0xe
    a0 = s0 + 0x10;                                             // 0x0055a9f8: addiu $a0, $s0, 0x10
    func_005582f0();  // 5582f0                                 // 0x0055a9fc: jal 0x5582f0
    a1 = v0;                                                    // 0x0055aa00: move $a1, $v0
    a0 = s0 + 0x14;                                             // 0x0055aa04: addiu $a0, $s0, 0x14
    func_005582f0();  // 5582f0                                 // 0x0055aa08: jal 0x5582f0
    a1 = v0;                                                    // 0x0055aa0c: move $a1, $v0
    a0 = s0 + 0x12;                                             // 0x0055aa10: addiu $a0, $s0, 0x12
    func_005582f0();  // 5582f0                                 // 0x0055aa14: jal 0x5582f0
    a1 = v0;                                                    // 0x0055aa18: move $a1, $v0
    a1 = v0;                                                    // 0x0055aa1c: move $a1, $v0
    func_005582f0();  // 5582f0                                 // 0x0055aa20: jal 0x5582f0
    a0 = s0 + 0x16;                                             // 0x0055aa24: addiu $a0, $s0, 0x16
    v0 = *(int32_t*)(s0);                                       // 0x0055aa28: lw $v0, 0($s0)
    v0 = v0 | 0x20;                                             // 0x0055aa2c: ori $v0, $v0, 0x20
    *(uint32_t*)(s0) = v0;                                      // 0x0055aa30: sw $v0, 0($s0)
    a0 = 0x1d;                                                  // 0x0055aa34: addiu $a0, $zero, 0x1d
label_0x55aa38:
    func_005578f0();  // 5578f0                                 // 0x0055aa38: jal 0x5578f0
    /* nop */                                                   // 0x0055aa3c: nop 
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0055aa40: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0055aa44: lq $s0, 0($sp)
    return;                                                     // 0x0055aa48: jr $ra
    sp = sp + 0x30;                                             // 0x0055aa4c: addiu $sp, $sp, 0x30
}