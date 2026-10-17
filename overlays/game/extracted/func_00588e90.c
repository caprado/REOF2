void func_00588e90() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00588e90: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00588e94: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00588e98: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00588e9c: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x00588ea0: move $s1, $a0
    if (s1 == 0) goto label_0x588f04;                           // 0x00588ea4: beqz $s1, 0x588f04
    s0 = a1;                                                    // 0x00588ea8: move $s0, $a1
    a2 = s0 & 0xffff;                                           // 0x00588eac: andi $a2, $s0, 0xffff
    v1 = 0x39 << 16;                                            // 0x00588eb0: lui $v1, 0x39
    a1 = a2 << 4;                                               // 0x00588eb4: sll $a1, $a2, 4
    v1 = 0x00397b40;  // v1 + 0x7b40                            // 0x00588eb8: addiu $v1, $v1, 0x7b40
    a1 = a1 - a2;                                               // 0x00588ebc: subu $a1, $a1, $a2
    a1 = a1 << 2;                                               // 0x00588ec0: sll $a1, $a1, 2
    a1 = v1 + a1;                                               // 0x00588ec4: addu $a1, $v1, $a1
    v1 = *(int8_t*)(a1);                                        // 0x00588ec8: lb $v1, 0($a1)
    if (v1 == 0) goto label_0x588f04;                           // 0x00588ecc: beqz $v1, 0x588f04
    /* nop */                                                   // 0x00588ed0: nop 
    v1 = *(int16_t*)((a1) + 0x24);                              // 0x00588ed4: lh $v1, 0x24($a1)
    v1 = v1 + -1;                                               // 0x00588ed8: addiu $v1, $v1, -1
    *(uint16_t*)((a1) + 0x24) = v1;                             // 0x00588edc: sh $v1, 0x24($a1)
    v1 = *(int16_t*)((a1) + 0x24);                              // 0x00588ee0: lh $v1, 0x24($a1)
    if (v1 > 0) goto label_0x588f04;                            // 0x00588ee4: bgtz $v1, 0x588f04
    /* nop */                                                   // 0x00588ee8: nop 
    func_005c5d70();  // 5c5d70                                 // 0x00588eec: jal 0x5c5d70
    a1 = s0 & 0xff;                                             // 0x00588ef0: andi $a1, $s0, 0xff
    func_005c5f40();  // 5c5f40                                 // 0x00588ef4: jal 0x5c5f40
    a0 = s1;                                                    // 0x00588ef8: move $a0, $s1
    func_005860c0();  // 5860c0                                 // 0x00588efc: jal 0x5860c0
    a0 = s0 & 0xff;                                             // 0x00588f00: andi $a0, $s0, 0xff
label_0x588f04:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00588f04: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00588f08: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00588f0c: lq $s0, 0($sp)
    return;                                                     // 0x00588f10: jr $ra
    sp = sp + 0x30;                                             // 0x00588f14: addiu $sp, $sp, 0x30
}