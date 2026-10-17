void func_005880c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x005880c0: addiu $sp, $sp, -0x40
    v0 = 0;                                                     // 0x005880c4: move $v0, $zero
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x005880c8: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005880cc: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005880d0: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005880d4: sq $s0, 0($sp)
    v1 = *(uint16_t*)((a1) + 6);                                // 0x005880d8: lhu $v1, 6($a1)
    s0 = a1;                                                    // 0x005880dc: move $s0, $a1
    a1 = *(uint16_t*)((a0) + 6);                                // 0x005880e0: lhu $a1, 6($a0)
    if (a1 != v1) goto label_0x58814c;                          // 0x005880e4: bne $a1, $v1, 0x58814c
    s1 = a0;                                                    // 0x005880e8: move $s1, $a0
    v1 = *(int16_t*)((s1) + 0x24);                              // 0x005880ec: lh $v1, 0x24($s1)
    v0 = *(int16_t*)((s0) + 0x24);                              // 0x005880f0: lh $v0, 0x24($s0)
    v0 = v1 + v0;                                               // 0x005880f4: addu $v0, $v1, $v0
    s2 = (int64_t)v0 << 0x30;                                   // 0x005880f8: dsll32 $s2, $v0, 0x10
    func_00588c60();  // 588c60                                 // 0x005880fc: jal 0x588c60
    s2 = (int64_t)s2 >> 0x30;                                   // 0x00588100: dsra32 $s2, $s2, 0x10
    v0 = *(int16_t*)((v0) + 8);                                 // 0x00588104: lh $v0, 8($v0)
    v1 = (int64_t)s2 << 0x30;                                   // 0x00588108: dsll32 $v1, $s2, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x0058810c: dsra32 $v1, $v1, 0x10
    at = (v0 < v1) ? 1 : 0;                                     // 0x00588110: slt $at, $v0, $v1
    if (at == 0) goto label_0x58812c;                           // 0x00588114: beqz $at, 0x58812c
    /* nop */                                                   // 0x00588118: nop 
    *(uint16_t*)((s1) + 0x24) = v0;                             // 0x0058811c: sh $v0, 0x24($s1)
    v0 = v1 - v0;                                               // 0x00588120: subu $v0, $v1, $v0
    goto label_0x588134;                                        // 0x00588124: b 0x588134
    *(uint16_t*)((s0) + 0x24) = v0;                             // 0x00588128: sh $v0, 0x24($s0)
label_0x58812c:
    *(uint16_t*)((s1) + 0x24) = s2;                             // 0x0058812c: sh $s2, 0x24($s1)
    *(uint16_t*)((s0) + 0x24) = 0;                              // 0x00588130: sh $zero, 0x24($s0)
label_0x588134:
    v1 = *(int16_t*)((s0) + 0x24);                              // 0x00588134: lh $v1, 0x24($s0)
    if (v1 > 0) goto label_0x58814c;                            // 0x00588138: bgtz $v1, 0x58814c
    v0 = 1;                                                     // 0x0058813c: addiu $v0, $zero, 1
    func_00586120();  // 586120                                 // 0x00588140: jal 0x586120
    a0 = *(uint8_t*)((s0) + 2);                                 // 0x00588144: lbu $a0, 2($s0)
    v0 = 2;                                                     // 0x00588148: addiu $v0, $zero, 2
label_0x58814c:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0058814c: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00588150: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00588154: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00588158: lq $s0, 0($sp)
    return;                                                     // 0x0058815c: jr $ra
    sp = sp + 0x40;                                             // 0x00588160: addiu $sp, $sp, 0x40
}