/** @category game/ui @status complete @author caprado */
void func_00558eb0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00558eb0: addiu $sp, $sp, -0x30
    at = 1 << 16;                                               // 0x00558eb4: lui $at, 1
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00558eb8: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00558ebc: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00558ec0: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x00558ec4: move $s1, $a0
    *(uint8_t*)((a0) + 0xd) = 0;                                // 0x00558ec8: sb $zero, 0xd($a0)
    s0 = a1;                                                    // 0x00558ecc: move $s0, $a1
    v1 = *(uint8_t*)((a0) + 0xc);                               // 0x00558ed0: lbu $v1, 0xc($a0)
    v0 = v1 << 2;                                               // 0x00558ed4: sll $v0, $v1, 2
    v0 = v0 + a1;                                               // 0x00558ed8: addu $v0, $v0, $a1
    at = v0 + at;                                               // 0x00558edc: addu $at, $v0, $at
    v0 = *(int32_t*)((at) + -0x74c0);                           // 0x00558ee0: lw $v0, -0x74c0($at)
    if (v0 != 0) goto label_0x558f74;                           // 0x00558ee4: bnez $v0, 0x558f74
    a0 = v1;                                                    // 0x00558ee8: move $a0, $v1
    v0 = *(int8_t*)((s0) + 0xa);                                // 0x00558eec: lb $v0, 0xa($s0)
label_0x558ef0:
    if (v0 != 0) goto label_0x558f10;                           // 0x00558ef0: bnez $v0, 0x558f10
    /* nop */                                                   // 0x00558ef4: nop 
    a0 = a0 + 1;                                                // 0x00558ef8: addiu $a0, $a0, 1
    at = (a0 < 8) ? 1 : 0;                                      // 0x00558efc: slti $at, $a0, 8
    if (at != 0) goto label_0x558f20;                           // 0x00558f00: bnez $at, 0x558f20
    /* nop */                                                   // 0x00558f04: nop 
    goto label_0x558f20;                                        // 0x00558f08: b 0x558f20
    a0 = 0;                                                     // 0x00558f0c: move $a0, $zero
label_0x558f10:
    a0 = a0 + -1;                                               // 0x00558f10: addiu $a0, $a0, -1
    if (a0 >= 0) goto label_0x558f20;                           // 0x00558f14: bgez $a0, 0x558f20
    /* nop */                                                   // 0x00558f18: nop 
    a0 = 7;                                                     // 0x00558f1c: addiu $a0, $zero, 7
label_0x558f20:
    if (v1 != a0) goto label_0x558f30;                          // 0x00558f20: bne $v1, $a0, 0x558f30
    /* nop */                                                   // 0x00558f24: nop 
    goto label_0x558f9c;                                        // 0x00558f28: b 0x558f9c
    v0 = 0;                                                     // 0x00558f2c: move $v0, $zero
label_0x558f30:
    if (a0 == v1) goto label_0x558ef0;                          // 0x00558f30: beq $a0, $v1, 0x558ef0
    /* nop */                                                   // 0x00558f34: nop 
    if (a0 == v1) goto label_0x558f74;                          // 0x00558f38: beq $a0, $v1, 0x558f74
    /* nop */                                                   // 0x00558f3c: nop 
    func_0055baa0();  // 55baa0                                 // 0x00558f40: jal 0x55baa0
    a0 = s0;                                                    // 0x00558f44: move $a0, $s0
    func_001b8000();  // 1b8000                                 // 0x00558f48: jal 0x1b8000
    a0 = 5;                                                     // 0x00558f4c: addiu $a0, $zero, 5
    a0 = s1;                                                    // 0x00558f50: move $a0, $s1
    a1 = s0;                                                    // 0x00558f54: move $a1, $s0
    func_0055b3b0();  // 55b3b0                                 // 0x00558f58: jal 0x55b3b0
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00558f5c: sb $zero, 0xb($s0)
    v1 = 8;                                                     // 0x00558f60: addiu $v1, $zero, 8
    v0 = 1;                                                     // 0x00558f64: addiu $v0, $zero, 1
    *(uint32_t*)((s0) + 0x14) = v1;                             // 0x00558f68: sw $v1, 0x14($s0)
    goto label_0x558f9c;                                        // 0x00558f6c: b 0x558f9c
    *(uint32_t*)((s0) + 0x7910) = 0;                            // 0x00558f70: sw $zero, 0x7910($s0)
label_0x558f74:
    v1 = v1 & 0xff;                                             // 0x00558f74: andi $v1, $v1, 0xff
    at = 1 << 16;                                               // 0x00558f78: lui $at, 1
    v1 = v1 << 2;                                               // 0x00558f7c: sll $v1, $v1, 2
    v0 = 0;                                                     // 0x00558f80: move $v0, $zero
    v1 = v1 + s0;                                               // 0x00558f84: addu $v1, $v1, $s0
    at = v1 + at;                                               // 0x00558f88: addu $at, $v1, $at
    v1 = *(int32_t*)((at) + -0x74c0);                           // 0x00558f8c: lw $v1, -0x74c0($at)
    at = 1 << 16;                                               // 0x00558f90: lui $at, 1
    at = s0 + at;                                               // 0x00558f94: addu $at, $s0, $at
    *(uint32_t*)((at) + -0x74a0) = v1;                          // 0x00558f98: sw $v1, -0x74a0($at)
label_0x558f9c:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00558f9c: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00558fa0: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00558fa4: lq $s0, 0($sp)
    return;                                                     // 0x00558fa8: jr $ra
    sp = sp + 0x30;                                             // 0x00558fac: addiu $sp, $sp, 0x30
}