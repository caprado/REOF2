void func_005cfbe0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005cfbe0: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = ra;                                      // 0x005cfbe4: sd $ra, 0($sp)
    func_001af6e0();  // 1af6e0                                 // 0x005cfbe8: jal 0x1af6e0
    /* nop */                                                   // 0x005cfbec: nop 
    if (v0 == 0) goto label_0x5cfc3c;                           // 0x005cfbf0: beqz $v0, 0x5cfc3c
    /* nop */                                                   // 0x005cfbf4: nop 
    v0 = 8;                                                     // 0x005cfbf8: addiu $v0, $zero, 8
    a0 = 6;                                                     // 0x005cfbfc: addiu $a0, $zero, 6
    *(uint8_t*)((sp) + 0x19) = v0;                              // 0x005cfc00: sb $v0, 0x19($sp)
    a1 = sp + 0x18;                                             // 0x005cfc04: addiu $a1, $sp, 0x18
    v0 = g_0024adb0;  // Global at 0x0024adb0 (gp-0x6340)       // 0x005cfc08: lhu $v0, -0x6340($gp)
    a2 = 0;                                                     // 0x005cfc0c: move $a2, $zero
    a3 = 4;                                                     // 0x005cfc10: addiu $a3, $zero, 4
    *(uint8_t*)((sp) + 0x18) = 0;                               // 0x005cfc14: sb $zero, 0x18($sp)
    *(uint8_t*)((sp) + 0x1a) = 0;                               // 0x005cfc18: sb $zero, 0x1a($sp)
    *(uint8_t*)((sp) + 0x1b) = 0;                               // 0x005cfc1c: sb $zero, 0x1b($sp)
    *(uint8_t*)((sp) + 0x1c) = 0;                               // 0x005cfc20: sb $zero, 0x1c($sp)
    *(uint8_t*)((sp) + 0x1d) = 0;                               // 0x005cfc24: sb $zero, 0x1d($sp)
    *(uint8_t*)((sp) + 0x1e) = v0;                              // 0x005cfc28: sb $v0, 0x1e($sp)
    v0 = v0 & 0xff00;                                           // 0x005cfc2c: andi $v0, $v0, 0xff00
    v0 = v0 >> 8;                                               // 0x005cfc30: sra $v0, $v0, 8
    func_001af640();  // 1af640                                 // 0x005cfc34: jal 0x1af640
    *(uint8_t*)((sp) + 0x1f) = v0;                              // 0x005cfc38: sb $v0, 0x1f($sp)
label_0x5cfc3c:
    ra = *(int64_t*)(sp);                                       // 0x005cfc3c: ld $ra, 0($sp)
    return;                                                     // 0x005cfc40: jr $ra
    sp = sp + 0x20;                                             // 0x005cfc44: addiu $sp, $sp, 0x20
}