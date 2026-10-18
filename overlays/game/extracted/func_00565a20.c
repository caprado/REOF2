/** @category game/state @status complete @author caprado */
void func_00565a20() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00565a20: addiu $sp, $sp, -0x30
    at = 0x31 << 16;                                            // 0x00565a24: lui $at, 0x31
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00565a28: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00565a2c: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00565a30: sq $s0, 0($sp)
    func_005657c0();  // 5657c0                                 // 0x00565a34: jal 0x5657c0
    s0 = g_003137ba;  // Global at 0x003137ba                   // 0x00565a38: lhu $s0, 0x37ba($at)
    func_001afb10();  // 1afb10                                 // 0x00565a3c: jal 0x1afb10
    /* nop */                                                   // 0x00565a40: nop 
    v1 = 1;                                                     // 0x00565a44: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x565a60;                          // 0x00565a48: bne $v0, $v1, 0x565a60
    a0 = s0;                                                    // 0x00565a4c: move $a0, $s0
    func_00565cf0();  // 565cf0                                 // 0x00565a50: jal 0x565cf0
    a0 = s0;                                                    // 0x00565a54: move $a0, $s0
    goto label_0x565a6c;                                        // 0x00565a58: b 0x565a6c
    a0 = s0;                                                    // 0x00565a5c: move $a0, $s0
label_0x565a60:
    func_00565b10();  // 565b10                                 // 0x00565a60: jal 0x565b10
    /* nop */                                                   // 0x00565a64: nop 
    a0 = s0;                                                    // 0x00565a68: move $a0, $s0
label_0x565a6c:
    func_00565e60();  // 565e60                                 // 0x00565a6c: jal 0x565e60
    /* nop */                                                   // 0x00565a70: nop 
    at = 0x49 << 16;                                            // 0x00565a74: lui $at, 0x49
    v0 = g_00491366;  // Global at 0x00491366                   // 0x00565a78: lbu $v0, 0x1366($at)
    v0 = v0 & 1;                                                // 0x00565a7c: andi $v0, $v0, 1
    if (v0 == 0) goto label_0x565aec;                           // 0x00565a80: beqz $v0, 0x565aec
    s0 = 0x39 << 16;                                            // 0x00565a84: lui $s0, 0x39
    s1 = 0;                                                     // 0x00565a88: move $s1, $zero
    s0 = 0x00397b40;  // s0 + 0x7b40                            // 0x00565a8c: addiu $s0, $s0, 0x7b40
label_0x565a90:
    v0 = *(int8_t*)(s0);                                        // 0x00565a90: lb $v0, 0($s0)
    if (v0 == 0) goto label_0x565adc;                           // 0x00565a94: beqz $v0, 0x565adc
    /* nop */                                                   // 0x00565a98: nop 
    v1 = *(uint16_t*)((s0) + 6);                                // 0x00565a9c: lhu $v1, 6($s0)
    v0 = 0x20;                                                  // 0x00565aa0: addiu $v0, $zero, 0x20
    if (v1 == v0) goto label_0x565adc;                          // 0x00565aa4: beq $v1, $v0, 0x565adc
    a0 = s1 & 0xff;                                             // 0x00565aa8: andi $a0, $s1, 0xff
    func_00588d30();  // 588d30                                 // 0x00565aac: jal 0x588d30
    a1 = 1;                                                     // 0x00565ab0: addiu $a1, $zero, 1
    if (v0 == 0) goto label_0x565adc;                           // 0x00565ab4: beqz $v0, 0x565adc
    a0 = s1 & 0xff;                                             // 0x00565ab8: andi $a0, $s1, 0xff
    func_00588d30();  // 588d30                                 // 0x00565abc: jal 0x588d30
    a1 = 0x6000;                                                // 0x00565ac0: addiu $a1, $zero, 0x6000
    if (v0 == 0) goto label_0x565adc;                           // 0x00565ac4: beqz $v0, 0x565adc
    /* nop */                                                   // 0x00565ac8: nop 
    v0 = *(int16_t*)((s0) + 0x24);                              // 0x00565acc: lh $v0, 0x24($s0)
    if (v0 > 0) goto label_0x565adc;                            // 0x00565ad0: bgtz $v0, 0x565adc
    v0 = 1;                                                     // 0x00565ad4: addiu $v0, $zero, 1
    *(uint16_t*)((s0) + 0x24) = v0;                             // 0x00565ad8: sh $v0, 0x24($s0)
label_0x565adc:
    s1 = s1 + 1;                                                // 0x00565adc: addiu $s1, $s1, 1
    v0 = (s1 < 0x100) ? 1 : 0;                                  // 0x00565ae0: slti $v0, $s1, 0x100
    if (v0 != 0) goto label_0x565a90;                           // 0x00565ae4: bnez $v0, 0x565a90
    s0 = s0 + 0x3c;                                             // 0x00565ae8: addiu $s0, $s0, 0x3c
label_0x565aec:
    func_00566280();  // 566280                                 // 0x00565aec: jal 0x566280
    /* nop */                                                   // 0x00565af0: nop 
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00565af4: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00565af8: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00565afc: lq $s0, 0($sp)
    return;                                                     // 0x00565b00: jr $ra
    sp = sp + 0x30;                                             // 0x00565b04: addiu $sp, $sp, 0x30
}