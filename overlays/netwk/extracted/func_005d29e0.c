void func_005d29e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005d29e0: addiu $sp, $sp, -0x20
    v1 = 2;                                                     // 0x005d29e4: addiu $v1, $zero, 2
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005d29e8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005d29ec: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x005d29f0: move $s0, $a0
    a0 = *(int8_t*)((a0) + 0x10);                               // 0x005d29f4: lb $a0, 0x10($a0)
    if (a0 == v1) goto label_0x5d2a70;                          // 0x005d29f8: beq $a0, $v1, 0x5d2a70
    v1 = 1;                                                     // 0x005d29fc: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x5d2a60;                          // 0x005d2a00: beq $a0, $v1, 0x5d2a60
    /* nop */                                                   // 0x005d2a04: nop 
    if (a0 == 0) goto label_0x5d2a18;                           // 0x005d2a08: beqz $a0, 0x5d2a18
    /* nop */                                                   // 0x005d2a0c: nop 
    goto label_0x5d2ab0;                                        // 0x005d2a10: b 0x5d2ab0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005d2a14: ld $ra, 0x10($sp)
label_0x5d2a18:
    v0 = a0 + 1;                                                // 0x005d2a18: addiu $v0, $a0, 1
    func_0054de20();  // 54de20                                 // 0x005d2a1c: jal 0x54de20
    *(uint8_t*)((s0) + 0x10) = v0;                              // 0x005d2a20: sb $v0, 0x10($s0)
    v0 = 0x23;                                                  // 0x005d2a24: addiu $v0, $zero, 0x23
    a0 = 0;                                                     // 0x005d2a28: move $a0, $zero
    *(uint8_t*)((s0) + 0x42b) = v0;                             // 0x005d2a2c: sb $v0, 0x42b($s0)
    func_00544be0();  // 544be0                                 // 0x005d2a30: jal 0x544be0
    *(uint8_t*)((s0) + 0x98f) = 0;                              // 0x005d2a34: sb $zero, 0x98f($s0)
    a3 = 0x5d << 16;                                            // 0x005d2a38: lui $a3, 0x5d
    a0 = v0 & 0xffff;                                           // 0x005d2a3c: andi $a0, $v0, 0xffff
    a1 = 0;                                                     // 0x005d2a40: move $a1, $zero
    a2 = 0;                                                     // 0x005d2a44: move $a2, $zero
    func_0055b840();  // 55b840                                 // 0x005d2a48: jal 0x55b840
    a3 = 0x005d3770;  // a3 + 0x3770                            // 0x005d2a4c: addiu $a3, $a3, 0x3770
    func_00554fa0();  // 554fa0                                 // 0x005d2a50: jal 0x554fa0
    /* nop */                                                   // 0x005d2a54: nop 
    goto label_0x5d2aac;                                        // 0x005d2a58: b 0x5d2aac
    /* nop */                                                   // 0x005d2a5c: nop 
label_0x5d2a60:
    func_0054de40();  // 54de40                                 // 0x005d2a60: jal 0x54de40
    /* nop */                                                   // 0x005d2a64: nop 
    goto label_0x5d2aac;                                        // 0x005d2a68: b 0x5d2aac
    /* nop */                                                   // 0x005d2a6c: nop 
label_0x5d2a70:
    a0 = 0xa;                                                   // 0x005d2a70: addiu $a0, $zero, 0xa
    func_001b8010();  // 1b8010                                 // 0x005d2a74: jal 0x1b8010
    *(uint8_t*)((s0) + 0x13f7) = 0;                             // 0x005d2a78: sb $zero, 0x13f7($s0)
    a0 = *(int8_t*)((s0) + 0x98f);                              // 0x005d2a7c: lb $a0, 0x98f($s0)
    v1 = 1;                                                     // 0x005d2a80: addiu $v1, $zero, 1
    if (a0 != v1) goto label_0x5d2a9c;                          // 0x005d2a84: bne $a0, $v1, 0x5d2a9c
    v1 = 2;                                                     // 0x005d2a88: addiu $v1, $zero, 2
    func_005a5740();  // 5a5740                                 // 0x005d2a8c: jal 0x5a5740
    /* nop */                                                   // 0x005d2a90: nop 
    goto label_0x5d2aac;                                        // 0x005d2a94: b 0x5d2aac
    /* nop */                                                   // 0x005d2a98: nop 
label_0x5d2a9c:
    if (a0 != v1) goto label_0x5d2aac;                          // 0x005d2a9c: bne $a0, $v1, 0x5d2aac
    /* nop */                                                   // 0x005d2aa0: nop 
    func_005c79f0();  // 5c79f0                                 // 0x005d2aa4: jal 0x5c79f0
    a0 = s0;                                                    // 0x005d2aa8: move $a0, $s0
label_0x5d2aac:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005d2aac: ld $ra, 0x10($sp)
label_0x5d2ab0:
    s0 = *(vec128_t*)(sp);                                      // 0x005d2ab0: lq $s0, 0($sp)
    return;                                                     // 0x005d2ab4: jr $ra
    sp = sp + 0x20;                                             // 0x005d2ab8: addiu $sp, $sp, 0x20
}