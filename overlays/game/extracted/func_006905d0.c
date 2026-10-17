void func_006905d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x140;                                           // 0x006905d0: addiu $sp, $sp, -0x140
    v0 = 0x76 << 16;                                            // 0x006905d4: lui $v0, 0x76
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006905d8: sd $ra, 0x30($sp)
    v1 = a0 << 0xb;                                             // 0x006905dc: sll $v1, $a0, 0xb
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x006905e0: sq $s2, 0x20($sp)
    v0 = 0x0075a880;  // v0 + -0x5780                           // 0x006905e4: addiu $v0, $v0, -0x5780
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006905e8: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x006905ec: move $s2, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x006905f0: sq $s0, 0($sp)
    s1 = a1;                                                    // 0x006905f4: move $s1, $a1
    s0 = v0 + v1;                                               // 0x006905f8: addu $s0, $v0, $v1
    a1 = 0;                                                     // 0x006905fc: move $a1, $zero
    a2 = 0x800;                                                 // 0x00690600: addiu $a2, $zero, 0x800
    func_00107c70();  // 107c70                                 // 0x00690604: jal 0x107c70
    a0 = s0;                                                    // 0x00690608: move $a0, $s0
    a0 = s2 << 4;                                               // 0x0069060c: sll $a0, $s2, 4
    v1 = 0x48 << 16;                                            // 0x00690610: lui $v1, 0x48
    a0 = a0 + s2;                                               // 0x00690614: addu $a0, $a0, $s2
    v1 = 0x0047c9bc;  // v1 + -0x3644                           // 0x00690618: addiu $v1, $v1, -0x3644
    a0 = a0 << 8;                                               // 0x0069061c: sll $a0, $a0, 8
    v1 = v1 + a0;                                               // 0x00690620: addu $v1, $v1, $a0
    v1 = *(uint8_t*)(v1);                                       // 0x00690624: lbu $v1, 0($v1)
    if (v1 == 0) goto label_0x690654;                           // 0x00690628: beqz $v1, 0x690654
    a1 = 0x75 << 16;                                            // 0x0069062c: lui $a1, 0x75
    a2 = s1;                                                    // 0x00690630: move $a2, $s1
    a0 = sp + 0x40;                                             // 0x00690634: addiu $a0, $sp, 0x40
    func_0010a4d8();  // 10a4d8                                 // 0x00690638: jal 0x10a4d8
    a1 = 0x00753b80;  // a1 + 0x3b80                            // 0x0069063c: addiu $a1, $a1, 0x3b80
    a1 = s0;                                                    // 0x00690640: move $a1, $s0
    a0 = sp + 0x40;                                             // 0x00690644: addiu $a0, $sp, 0x40
    a2 = 1;                                                     // 0x00690648: addiu $a2, $zero, 1
    func_001d3390();  // 1d3390                                 // 0x0069064c: jal 0x1d3390
    a3 = 0;                                                     // 0x00690650: move $a3, $zero
label_0x690654:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x00690654: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00690658: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0069065c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00690660: lq $s0, 0($sp)
    return;                                                     // 0x00690664: jr $ra
    sp = sp + 0x140;                                            // 0x00690668: addiu $sp, $sp, 0x140
}