void func_005cd040() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005cd040: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005cd044: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005cd048: sq $s0, 0($sp)
    v0 = *(uint8_t*)(a1);                                       // 0x005cd04c: lbu $v0, 0($a1)
    v0 = v0 + 1;                                                // 0x005cd050: addiu $v0, $v0, 1
    *(uint8_t*)(a1) = v0;                                       // 0x005cd054: sb $v0, 0($a1)
    v0 = *(uint8_t*)((a0) + 0x9c6);                             // 0x005cd058: lbu $v0, 0x9c6($a0)
    if (v0 == 0) goto label_0x5cd06c;                           // 0x005cd05c: beqz $v0, 0x5cd06c
    s0 = a1;                                                    // 0x005cd060: move $s0, $a1
    goto label_0x5cd074;                                        // 0x005cd064: b 0x5cd074
    *(uint16_t*)((s0) + 0xa) = 0;                               // 0x005cd068: sh $zero, 0xa($s0)
label_0x5cd06c:
    v0 = 8;                                                     // 0x005cd06c: addiu $v0, $zero, 8
    *(uint16_t*)((s0) + 0xa) = v0;                              // 0x005cd070: sh $v0, 0xa($s0)
label_0x5cd074:
    *(uint16_t*)((s0) + 0xc) = 0;                               // 0x005cd074: sh $zero, 0xc($s0)
    func_005461c0();  // 5461c0                                 // 0x005cd078: jal 0x5461c0
    *(uint16_t*)((s0) + 0xe) = 0;                               // 0x005cd07c: sh $zero, 0xe($s0)
    a0 = s0;                                                    // 0x005cd080: move $a0, $s0
    func_005cdb70();  // 5cdb70                                 // 0x005cd084: jal 0x5cdb70
    a1 = 0;                                                     // 0x005cd088: move $a1, $zero
    a0 = s0;                                                    // 0x005cd08c: move $a0, $s0
    func_005cde20();  // 5cde20                                 // 0x005cd090: jal 0x5cde20
    a1 = 0;                                                     // 0x005cd094: move $a1, $zero
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005cd098: ld $ra, 0x10($sp)
    v0 = -1;                                                    // 0x005cd09c: addiu $v0, $zero, -1
    s0 = *(vec128_t*)(sp);                                      // 0x005cd0a0: lq $s0, 0($sp)
    return;                                                     // 0x005cd0a4: jr $ra
    sp = sp + 0x20;                                             // 0x005cd0a8: addiu $sp, $sp, 0x20
}