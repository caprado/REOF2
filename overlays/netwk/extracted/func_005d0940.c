void func_005d0940() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005d0940: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005d0944: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005d0948: sq $s0, 0($sp)
    v1 = *(int16_t*)((a1) + 4);                                 // 0x005d094c: lh $v1, 4($a1)
    v1 = v1 + -1;                                               // 0x005d0950: addiu $v1, $v1, -1
    *(uint16_t*)((a1) + 4) = v1;                                // 0x005d0954: sh $v1, 4($a1)
    v1 = *(int16_t*)((a1) + 4);                                 // 0x005d0958: lh $v1, 4($a1)
    if (v1 > 0) goto label_0x5d0990;                            // 0x005d095c: bgtz $v1, 0x5d0990
    s0 = a0;                                                    // 0x005d0960: move $s0, $a0
    v0 = *(uint8_t*)((a1) + 1);                                 // 0x005d0964: lbu $v0, 1($a1)
    v0 = v0 + 1;                                                // 0x005d0968: addiu $v0, $v0, 1
    func_005d0be0();  // 5d0be0                                 // 0x005d096c: jal 0x5d0be0
    *(uint8_t*)((a1) + 1) = v0;                                 // 0x005d0970: sb $v0, 1($a1)
    if (v0 != 0) goto label_0x5d098c;                           // 0x005d0974: bnez $v0, 0x5d098c
    v1 = v0 + 2;                                                // 0x005d0978: addiu $v1, $v0, 2
    func_005d0cf0();  // 5d0cf0                                 // 0x005d097c: jal 0x5d0cf0
    a0 = s0;                                                    // 0x005d0980: move $a0, $s0
    goto label_0x5d0994;                                        // 0x005d0984: b 0x5d0994
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005d0988: ld $ra, 0x10($sp)
label_0x5d098c:
    *(uint8_t*)((s0) + 0x1044) = v1;                            // 0x005d098c: sb $v1, 0x1044($s0)
label_0x5d0990:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005d0990: ld $ra, 0x10($sp)
label_0x5d0994:
    s0 = *(vec128_t*)(sp);                                      // 0x005d0994: lq $s0, 0($sp)
    return;                                                     // 0x005d0998: jr $ra
    sp = sp + 0x20;                                             // 0x005d099c: addiu $sp, $sp, 0x20
}