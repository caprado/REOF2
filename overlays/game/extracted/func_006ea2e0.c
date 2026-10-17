void func_006ea2e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006ea2e0: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006ea2e4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006ea2e8: sq $s0, 0($sp)
    v0 = *(int16_t*)(a1);                                       // 0x006ea2ec: lh $v0, 0($a1)
    s0 = a1;                                                    // 0x006ea2f0: move $s0, $a1
    func_006efe00();  // 6efe00                                 // 0x006ea2f4: jal 0x6efe00
    *(uint16_t*)((a0) + 0x1c) = v0;                             // 0x006ea2f8: sh $v0, 0x1c($a0)
    if (v0 != 0) goto label_0x6ea30c;                           // 0x006ea2fc: bnez $v0, 0x6ea30c
    /* nop */                                                   // 0x006ea300: nop 
    goto label_0x6ea32c;                                        // 0x006ea304: b 0x6ea32c
    v0 = 0;                                                     // 0x006ea308: move $v0, $zero
label_0x6ea30c:
    a0 = *(uint8_t*)((v0) + 0xbb0);                             // 0x006ea30c: lbu $a0, 0xbb0($v0)
    v1 = 0x38 << 16;                                            // 0x006ea310: lui $v1, 0x38
    v1 = 0x00387a90;  // v1 + 0x7a90                            // 0x006ea314: addiu $v1, $v1, 0x7a90
    a1 = 0xff;                                                  // 0x006ea318: addiu $a1, $zero, 0xff
    v1 = v1 + a0;                                               // 0x006ea31c: addu $v1, $v1, $a0
    *(uint8_t*)(v1) = a1;                                       // 0x006ea320: sb $a1, 0($v1)
    v1 = *(int16_t*)(s0);                                       // 0x006ea324: lh $v1, 0($s0)
    *(uint16_t*)((v0) + 0x540) = v1;                            // 0x006ea328: sh $v1, 0x540($v0)
label_0x6ea32c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006ea32c: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006ea330: lq $s0, 0($sp)
    return;                                                     // 0x006ea334: jr $ra
    sp = sp + 0x20;                                             // 0x006ea338: addiu $sp, $sp, 0x20
}