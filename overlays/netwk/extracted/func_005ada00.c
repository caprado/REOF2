void func_005ada00() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005ada00: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005ada04: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005ada08: sq $s0, 0($sp)
    if (a1 != 0) goto label_0x5ada34;                           // 0x005ada0c: bnez $a1, 0x5ada34
    s0 = a0;                                                    // 0x005ada10: move $s0, $a0
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x005ada14: sb $zero, 1($s0)
    v1 = 8;                                                     // 0x005ada18: addiu $v1, $zero, 8
    *(uint8_t*)((s0) + 0xe) = 0;                                // 0x005ada1c: sb $zero, 0xe($s0)
    v0 = 2;                                                     // 0x005ada20: addiu $v0, $zero, 2
    *(uint8_t*)((s0) + 0xf) = v1;                               // 0x005ada24: sb $v1, 0xf($s0)
    *(uint8_t*)((s0) + 0x10) = v0;                              // 0x005ada28: sb $v0, 0x10($s0)
    goto label_0x5ada54;                                        // 0x005ada2c: b 0x5ada54
    *(uint8_t*)((s0) + 0x11) = 0;                               // 0x005ada30: sb $zero, 0x11($s0)
label_0x5ada34:
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x005ada34: sb $zero, 1($s0)
    v1 = 8;                                                     // 0x005ada38: addiu $v1, $zero, 8
    *(uint8_t*)((s0) + 0xe) = 0;                                // 0x005ada3c: sb $zero, 0xe($s0)
    v0 = 1;                                                     // 0x005ada40: addiu $v0, $zero, 1
    *(uint8_t*)((s0) + 0xf) = v1;                               // 0x005ada44: sb $v1, 0xf($s0)
    *(uint8_t*)((s0) + 0x10) = 0;                               // 0x005ada48: sb $zero, 0x10($s0)
    *(uint8_t*)((s0) + 0x11) = 0;                               // 0x005ada4c: sb $zero, 0x11($s0)
    *(uint8_t*)((s0) + 0x443) = v0;                             // 0x005ada50: sb $v0, 0x443($s0)
label_0x5ada54:
    func_00545b60();  // 545b60                                 // 0x005ada54: jal 0x545b60
    a0 = s0;                                                    // 0x005ada58: move $a0, $s0
    func_005a2ca0();  // 5a2ca0                                 // 0x005ada5c: jal 0x5a2ca0
    /* nop */                                                   // 0x005ada60: nop 
    func_00548b00();  // 548b00                                 // 0x005ada64: jal 0x548b00
    a0 = s0;                                                    // 0x005ada68: move $a0, $s0
    v0 = 0x4c;                                                  // 0x005ada6c: addiu $v0, $zero, 0x4c
    *(uint8_t*)((s0) + 0x43d) = v0;                             // 0x005ada70: sb $v0, 0x43d($s0)
    func_00554fa0();  // 554fa0                                 // 0x005ada74: jal 0x554fa0
    *(uint8_t*)((s0) + 0x43e) = 0;                              // 0x005ada78: sb $zero, 0x43e($s0)
    v1 = 2;                                                     // 0x005ada7c: addiu $v1, $zero, 2
    *(uint8_t*)((s0) + 0x45d) = v1;                             // 0x005ada80: sb $v1, 0x45d($s0)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005ada84: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005ada88: lq $s0, 0($sp)
    return;                                                     // 0x005ada8c: jr $ra
    sp = sp + 0x20;                                             // 0x005ada90: addiu $sp, $sp, 0x20
}