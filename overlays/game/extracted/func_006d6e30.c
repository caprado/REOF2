void func_006d6e30() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006d6e30: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006d6e34: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006d6e38: sq $s0, 0($sp)
    s0 = 0;                                                     // 0x006d6e3c: move $s0, $zero
    a0 = s0 << 4;                                               // 0x006d6e40: sll $a0, $s0, 4
label_0x6d6e44:
    v1 = 0x48 << 16;                                            // 0x006d6e44: lui $v1, 0x48
    a0 = a0 + s0;                                               // 0x006d6e48: addu $a0, $a0, $s0
    v1 = 0x0047bd30;  // v1 + -0x42d0                           // 0x006d6e4c: addiu $v1, $v1, -0x42d0
    a0 = a0 << 8;                                               // 0x006d6e50: sll $a0, $a0, 8
    a0 = v1 + a0;                                               // 0x006d6e54: addu $a0, $v1, $a0
    v1 = *(int8_t*)(a0);                                        // 0x006d6e58: lb $v1, 0($a0)
    if (v1 == 0) goto label_0x6d6e80;                           // 0x006d6e5c: beqz $v1, 0x6d6e80
    /* nop */                                                   // 0x006d6e60: nop 
    a1 = *(uint16_t*)((a0) + 0x1e2);                            // 0x006d6e64: lhu $a1, 0x1e2($a0)
    v0 = 0x75 << 16;                                            // 0x006d6e68: lui $v0, 0x75
    v1 = s0 << 2;                                               // 0x006d6e6c: sll $v1, $s0, 2
    v0 = 0x0074ccc8;  // v0 + -0x3338                           // 0x006d6e70: addiu $v0, $v0, -0x3338
    v0 = v0 + v1;                                               // 0x006d6e74: addu $v0, $v0, $v1
    func_006d6f30();  // 6d6f30                                 // 0x006d6e78: jal 0x6d6f30
    a0 = *(int32_t*)(v0);                                       // 0x006d6e7c: lw $a0, 0($v0)
label_0x6d6e80:
    s0 = s0 + 1;                                                // 0x006d6e80: addiu $s0, $s0, 1
    v1 = (s0 < 3) ? 1 : 0;                                      // 0x006d6e84: slti $v1, $s0, 3
    if (v1 != 0) goto label_0x6d6e44;                           // 0x006d6e88: bnez $v1, 0x6d6e44
    a0 = s0 << 4;                                               // 0x006d6e8c: sll $a0, $s0, 4
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006d6e90: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006d6e94: lq $s0, 0($sp)
    return;                                                     // 0x006d6e98: jr $ra
    sp = sp + 0x20;                                             // 0x006d6e9c: addiu $sp, $sp, 0x20
}