void func_006ef560() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006ef560: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006ef564: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006ef568: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006ef56c: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x006ef570: move $s1, $a0
    func_006efe00();  // 6efe00                                 // 0x006ef574: jal 0x6efe00
    s0 = a1;                                                    // 0x006ef578: move $s0, $a1
    if (v0 != 0) goto label_0x6ef58c;                           // 0x006ef57c: bnez $v0, 0x6ef58c
    /* nop */                                                   // 0x006ef580: nop 
    goto label_0x6ef5b0;                                        // 0x006ef584: b 0x6ef5b0
    v0 = 0;                                                     // 0x006ef588: move $v0, $zero
label_0x6ef58c:
    v1 = *(uint8_t*)(s0);                                       // 0x006ef58c: lbu $v1, 0($s0)
    *(uint8_t*)((v0) + 8) = v1;                                 // 0x006ef590: sb $v1, 8($v0)
    v1 = *(uint8_t*)((s0) + 1);                                 // 0x006ef594: lbu $v1, 1($s0)
    *(uint8_t*)((v0) + 9) = v1;                                 // 0x006ef598: sb $v1, 9($v0)
    *(uint8_t*)((v0) + 0xa) = 0;                                // 0x006ef59c: sb $zero, 0xa($v0)
    *(uint8_t*)((v0) + 0xb) = 0;                                // 0x006ef5a0: sb $zero, 0xb($v0)
    v1 = *(int16_t*)((s0) + 2);                                 // 0x006ef5a4: lh $v1, 2($s0)
    *(uint16_t*)((s1) + 0x1c) = v1;                             // 0x006ef5a8: sh $v1, 0x1c($s1)
    *(uint16_t*)((v0) + 0x540) = v1;                            // 0x006ef5ac: sh $v1, 0x540($v0)
label_0x6ef5b0:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006ef5b0: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006ef5b4: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006ef5b8: lq $s0, 0($sp)
    return;                                                     // 0x006ef5bc: jr $ra
    sp = sp + 0x30;                                             // 0x006ef5c0: addiu $sp, $sp, 0x30
}