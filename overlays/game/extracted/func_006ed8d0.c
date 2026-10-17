void func_006ed8d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006ed8d0: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006ed8d4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006ed8d8: sq $s0, 0($sp)
    func_006efe00();  // 6efe00                                 // 0x006ed8dc: jal 0x6efe00
    s0 = a1;                                                    // 0x006ed8e0: move $s0, $a1
    if (v0 != 0) goto label_0x6ed8f4;                           // 0x006ed8e4: bnez $v0, 0x6ed8f4
    a2 = 0;                                                     // 0x006ed8e8: move $a2, $zero
    goto label_0x6ed930;                                        // 0x006ed8ec: b 0x6ed930
    v0 = 0;                                                     // 0x006ed8f0: move $v0, $zero
label_0x6ed8f4:
    a0 = a2 & 0xffff;                                           // 0x006ed8f4: andi $a0, $a2, 0xffff
    v1 = a2 + 1;                                                // 0x006ed8f8: addiu $v1, $a2, 1
    a2 = v1 & 0xffff;                                           // 0x006ed8fc: andi $a2, $v1, 0xffff
    v1 = s0 + a0;                                               // 0x006ed900: addu $v1, $s0, $a0
    a1 = *(uint8_t*)((v1) + 6);                                 // 0x006ed904: lbu $a1, 6($v1)
    a0 = v0 + a0;                                               // 0x006ed908: addu $a0, $v0, $a0
    v1 = (a2 < 4) ? 1 : 0;                                      // 0x006ed90c: slti $v1, $a2, 4
    if (v1 != 0) goto label_0x6ed8f4;                           // 0x006ed910: bnez $v1, 0x6ed8f4
    *(uint8_t*)((a0) + 8) = a1;                                 // 0x006ed914: sb $a1, 8($a0)
    v1 = *(int16_t*)(s0);                                       // 0x006ed918: lh $v1, 0($s0)
    *(uint16_t*)((v0) + 0xc) = v1;                              // 0x006ed91c: sh $v1, 0xc($v0)
    v1 = *(int16_t*)((s0) + 2);                                 // 0x006ed920: lh $v1, 2($s0)
    *(uint16_t*)((v0) + 0x12) = v1;                             // 0x006ed924: sh $v1, 0x12($v0)
    v1 = *(uint8_t*)((s0) + 4);                                 // 0x006ed928: lbu $v1, 4($s0)
    *(uint8_t*)((v0) + 0xc43) = v1;                             // 0x006ed92c: sb $v1, 0xc43($v0)
label_0x6ed930:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006ed930: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006ed934: lq $s0, 0($sp)
    return;                                                     // 0x006ed938: jr $ra
    sp = sp + 0x20;                                             // 0x006ed93c: addiu $sp, $sp, 0x20
}