void func_005add00() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005add00: addiu $sp, $sp, -0x20
    v1 = 2;                                                     // 0x005add04: addiu $v1, $zero, 2
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005add08: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005add0c: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x005add10: move $s0, $a0
    a0 = *(int8_t*)((a0) + 0xf);                                // 0x005add14: lb $a0, 0xf($a0)
    if (a0 == v1) goto label_0x5add98;                          // 0x005add18: beq $a0, $v1, 0x5add98
    v1 = 1;                                                     // 0x005add1c: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x5add68;                          // 0x005add20: beq $a0, $v1, 0x5add68
    /* nop */                                                   // 0x005add24: nop 
    if (a0 == 0) goto label_0x5add38;                           // 0x005add28: beqz $a0, 0x5add38
    /* nop */                                                   // 0x005add2c: nop 
    goto label_0x5addac;                                        // 0x005add30: b 0x5addac
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005add34: ld $ra, 0x10($sp)
label_0x5add38:
    a0 = 0x5b << 16;                                            // 0x005add38: lui $a0, 0x5b
    func_0055ea30();  // 55ea30                                 // 0x005add3c: jal 0x55ea30
    a0 = 0x005af490;  // a0 + -0xb70                            // 0x005add40: addiu $a0, $a0, -0xb70
    a0 = 0x5b << 16;                                            // 0x005add44: lui $a0, 0x5b
    func_0055e910();  // 55e910                                 // 0x005add48: jal 0x55e910
    a0 = 0x005af570;  // a0 + -0xa90                            // 0x005add4c: addiu $a0, $a0, -0xa90
    a0 = *(int8_t*)((s0) + 0xf);                                // 0x005add50: lb $a0, 0xf($s0)
    v1 = 0x10;                                                  // 0x005add54: addiu $v1, $zero, 0x10
    a0 = a0 + 1;                                                // 0x005add58: addiu $a0, $a0, 1
    *(uint8_t*)((s0) + 0xf) = a0;                               // 0x005add5c: sb $a0, 0xf($s0)
    goto label_0x5adda8;                                        // 0x005add60: b 0x5adda8
    *(uint16_t*)((s0) + 0x16) = v1;                             // 0x005add64: sh $v1, 0x16($s0)
label_0x5add68:
    v1 = *(int16_t*)((s0) + 0x16);                              // 0x005add68: lh $v1, 0x16($s0)
    v1 = v1 + -1;                                               // 0x005add6c: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0x16) = v1;                             // 0x005add70: sh $v1, 0x16($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x005add74: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005add78: dsra32 $v1, $v1, 0x10
    if (v1 >= 0) goto label_0x5adda8;                           // 0x005add7c: bgez $v1, 0x5adda8
    /* nop */                                                   // 0x005add80: nop 
    v1 = *(int8_t*)((s0) + 0xf);                                // 0x005add84: lb $v1, 0xf($s0)
    v1 = v1 + 1;                                                // 0x005add88: addiu $v1, $v1, 1
    *(uint8_t*)((s0) + 0xf) = v1;                               // 0x005add8c: sb $v1, 0xf($s0)
    goto label_0x5adda8;                                        // 0x005add90: b 0x5adda8
    *(uint16_t*)((s0) + 0x16) = 0;                              // 0x005add94: sh $zero, 0x16($s0)
label_0x5add98:
    v1 = *(int8_t*)((s0) + 0xe);                                // 0x005add98: lb $v1, 0xe($s0)
    v1 = v1 + 1;                                                // 0x005add9c: addiu $v1, $v1, 1
    *(uint8_t*)((s0) + 0xe) = v1;                               // 0x005adda0: sb $v1, 0xe($s0)
    *(uint8_t*)((s0) + 0xf) = 0;                                // 0x005adda4: sb $zero, 0xf($s0)
label_0x5adda8:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005adda8: ld $ra, 0x10($sp)
label_0x5addac:
    s0 = *(vec128_t*)(sp);                                      // 0x005addac: lq $s0, 0($sp)
    return;                                                     // 0x005addb0: jr $ra
    sp = sp + 0x20;                                             // 0x005addb4: addiu $sp, $sp, 0x20
}