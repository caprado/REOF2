void func_00548f20() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00548f20: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00548f24: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00548f28: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00548f2c: sq $s0, 0($sp)
    v0 = *(int32_t*)((a1) + 0x14);                              // 0x00548f30: lw $v0, 0x14($a1)
    s0 = a0;                                                    // 0x00548f34: move $s0, $a0
    s1 = *(uint8_t*)((v0) + 0x1a);                              // 0x00548f38: lbu $s1, 0x1a($v0)
    func_001ae5c0();  // 1ae5c0                                 // 0x00548f3c: jal 0x1ae5c0
    a0 = 1;                                                     // 0x00548f40: addiu $a0, $zero, 1
    a0 = v0 & 0xffff;                                           // 0x00548f44: andi $a0, $v0, 0xffff
    v1 = 0x64;                                                  // 0x00548f48: addiu $v1, $zero, 0x64
    lo = a0 / v1; hi = a0 % v1;                                 // 0x00548f4c: div $zero, $a0, $v1
    /* nop */                                                   // 0x00548f50: nop 
    /* nop */                                                   // 0x00548f54: nop 
    v1 = hi;                                                    // 0x00548f58: mfhi $v1
    at = (v1 < s1) ? 1 : 0;                                     // 0x00548f5c: slt $at, $v1, $s1
    if (at == 0) goto label_0x548f74;                           // 0x00548f60: beqz $at, 0x548f74
    /* nop */                                                   // 0x00548f64: nop 
    v1 = *(uint8_t*)((s0) + 0x143);                             // 0x00548f68: lbu $v1, 0x143($s0)
    v1 = v1 | 4;                                                // 0x00548f6c: ori $v1, $v1, 4
    *(uint8_t*)((s0) + 0x143) = v1;                             // 0x00548f70: sb $v1, 0x143($s0)
label_0x548f74:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00548f74: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00548f78: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00548f7c: lq $s0, 0($sp)
    return;                                                     // 0x00548f80: jr $ra
    sp = sp + 0x30;                                             // 0x00548f84: addiu $sp, $sp, 0x30
}