void func_007d6340() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x007d6340: addiu $sp, $sp, -0x30
    t0 = a2;                                                    // 0x007d6344: move $t0, $a2
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x007d6348: sd $ra, 0x20($sp)
    at = (t0 < 4) ? 1 : 0;                                      // 0x007d634c: slti $at, $t0, 4
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x007d6350: sq $s1, 0x10($sp)
    if (at == 0) goto label_0x7d63c0;                           // 0x007d6354: beqz $at, 0x7d63c0
    *(vec128_t*)(sp) = s0;                                      // 0x007d6358: sq $s0, 0($sp)
    func_007d6050();  // 7d6050                                 // 0x007d635c: jal 0x7d6050
    /* nop */                                                   // 0x007d6360: nop 
    *(uint32_t*)((v0) + 8) = t0;                                // 0x007d6364: sw $t0, 8($v0)
    s0 = 0;                                                     // 0x007d6368: move $s0, $zero
    a0 = s0 << 4;                                               // 0x007d636c: sll $a0, $s0, 4
label_0x7d6370:
    v1 = 0x48 << 16;                                            // 0x007d6370: lui $v1, 0x48
    a0 = a0 + s0;                                               // 0x007d6374: addu $a0, $a0, $s0
    v1 = 0x0047bd30;  // v1 + -0x42d0                           // 0x007d6378: addiu $v1, $v1, -0x42d0
    a0 = a0 << 8;                                               // 0x007d637c: sll $a0, $a0, 8
    s1 = v1 + a0;                                               // 0x007d6380: addu $s1, $v1, $a0
    v1 = *(int8_t*)(s1);                                        // 0x007d6384: lb $v1, 0($s1)
    if (v1 == 0) goto label_0x7d63b0;                           // 0x007d6388: beqz $v1, 0x7d63b0
    /* nop */                                                   // 0x007d638c: nop 
    v1 = *(uint8_t*)((s1) + 0xbb4);                             // 0x007d6390: lbu $v1, 0xbb4($s1)
    if (v1 == 0) goto label_0x7d63b0;                           // 0x007d6394: beqz $v1, 0x7d63b0
    a0 = s1;                                                    // 0x007d6398: move $a0, $s1
    func_007ea9e0();  // 7ea9e0                                 // 0x007d639c: jal 0x7ea9e0
    a1 = 0;                                                     // 0x007d63a0: move $a1, $zero
    a0 = s1;                                                    // 0x007d63a4: move $a0, $s1
    func_007da650();  // 7da650                                 // 0x007d63a8: jal 0x7da650
    a1 = 0;                                                     // 0x007d63ac: move $a1, $zero
label_0x7d63b0:
    s0 = s0 + 1;                                                // 0x007d63b0: addiu $s0, $s0, 1
    v1 = (s0 < 8) ? 1 : 0;                                      // 0x007d63b4: slti $v1, $s0, 8
    if (v1 != 0) goto label_0x7d6370;                           // 0x007d63b8: bnez $v1, 0x7d6370
    a0 = s0 << 4;                                               // 0x007d63bc: sll $a0, $s0, 4
label_0x7d63c0:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x007d63c0: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x007d63c4: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x007d63c8: lq $s0, 0($sp)
    return;                                                     // 0x007d63cc: jr $ra
    sp = sp + 0x30;                                             // 0x007d63d0: addiu $sp, $sp, 0x30
}