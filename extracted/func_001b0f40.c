/** @category game/entity @status complete @author caprado */
void func_001b0f40() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x001b0f40: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x001b0f44: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x001b0f48: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x001b0f4c: sq $s0, 0($sp)
    s1 = 0;                                                     // 0x001b0f50: move $s1, $zero
label_0x1b0f54:
    s0 = (int64_t)s1 << 0x30;                                   // 0x001b0f54: dsll32 $s0, $s1, 0x10
    v0 = 0x4c << 16;                                            // 0x001b0f58: lui $v0, 0x4c
    s0 = (int64_t)s0 >> 0x30;                                   // 0x001b0f5c: dsra32 $s0, $s0, 0x10
    v0 = 0x004c4290;  // v0 + 0x4290                            // 0x001b0f60: addiu $v0, $v0, 0x4290
    v1 = s0 << 3;                                               // 0x001b0f64: sll $v1, $s0, 3
    a1 = 0;                                                     // 0x001b0f68: move $a1, $zero
    v1 = v1 + s0;                                               // 0x001b0f6c: addu $v1, $v1, $s0
    a2 = 0x4c;                                                  // 0x001b0f70: addiu $a2, $zero, 0x4c
    v1 = v1 << 1;                                               // 0x001b0f74: sll $v1, $v1, 1
    v1 = v1 + s0;                                               // 0x001b0f78: addu $v1, $v1, $s0
    v1 = v1 << 2;                                               // 0x001b0f7c: sll $v1, $v1, 2
    func_00107c70();  // 107c70                                 // 0x001b0f80: jal 0x107c70
    a0 = v0 + v1;                                               // 0x001b0f84: addu $a0, $v0, $v1
    v1 = s1 + 1;                                                // 0x001b0f88: addiu $v1, $s1, 1
    a0 = 0x4c << 16;                                            // 0x001b0f8c: lui $a0, 0x4c
    s1 = (int64_t)v1 << 0x30;                                   // 0x001b0f90: dsll32 $s1, $v1, 0x10
    a0 = 0x004c2e30;  // a0 + 0x2e30                            // 0x001b0f94: addiu $a0, $a0, 0x2e30
    s1 = (int64_t)s1 >> 0x30;                                   // 0x001b0f98: dsra32 $s1, $s1, 0x10
    a0 = a0 + s0;                                               // 0x001b0f9c: addu $a0, $a0, $s0
    v1 = (s1 < 0x258) ? 1 : 0;                                  // 0x001b0fa0: slti $v1, $s1, 0x258
    if (v1 != 0) goto label_0x1b0f54;                           // 0x001b0fa4: bnez $v1, 0x1b0f54
    *(uint8_t*)(a0) = 0;                                        // 0x001b0fa8: sb $zero, 0($a0)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x001b0fac: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x001b0fb0: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x001b0fb4: lq $s0, 0($sp)
    return;                                                     // 0x001b0fb8: jr $ra
    sp = sp + 0x30;                                             // 0x001b0fbc: addiu $sp, $sp, 0x30
}