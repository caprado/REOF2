void func_005860c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a2 = a0 & 0xff;                                             // 0x005860c0: andi $a2, $a0, 0xff
    sp = sp + -0x20;                                            // 0x005860c4: addiu $sp, $sp, -0x20
    a1 = a2 << 4;                                               // 0x005860c8: sll $a1, $a2, 4
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005860cc: sd $ra, 0x10($sp)
    v1 = 0x39 << 16;                                            // 0x005860d0: lui $v1, 0x39
    a1 = a1 - a2;                                               // 0x005860d4: subu $a1, $a1, $a2
    *(vec128_t*)(sp) = s0;                                      // 0x005860d8: sq $s0, 0($sp)
    v1 = 0x00397b40;  // v1 + 0x7b40                            // 0x005860dc: addiu $v1, $v1, 0x7b40
    a1 = a1 << 2;                                               // 0x005860e0: sll $a1, $a1, 2
    s0 = v1 + a1;                                               // 0x005860e4: addu $s0, $v1, $a1
    v1 = *(int8_t*)(s0);                                        // 0x005860e8: lb $v1, 0($s0)
    if (v1 == 0) goto label_0x586110;                           // 0x005860ec: beqz $v1, 0x586110
    /* nop */                                                   // 0x005860f0: nop 
    v1 = *(uint16_t*)((s0) + 0x28);                             // 0x005860f4: lhu $v1, 0x28($s0)
    if (v1 == 0) goto label_0x586110;                           // 0x005860f8: beqz $v1, 0x586110
    /* nop */                                                   // 0x005860fc: nop 
    func_00585e20();  // 585e20                                 // 0x00586100: jal 0x585e20
    /* nop */                                                   // 0x00586104: nop 
    func_005659c0();  // 5659c0                                 // 0x00586108: jal 0x5659c0
    a0 = *(uint8_t*)((s0) + 2);                                 // 0x0058610c: lbu $a0, 2($s0)
label_0x586110:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00586110: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00586114: lq $s0, 0($sp)
    return;                                                     // 0x00586118: jr $ra
    sp = sp + 0x20;                                             // 0x0058611c: addiu $sp, $sp, 0x20
}