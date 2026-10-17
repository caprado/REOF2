void func_006d91c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x006d91c0: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x006d91c4: sd $ra, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x006d91c8: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x006d91cc: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006d91d0: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006d91d4: sq $s0, 0($sp)
    v0 = *(int32_t*)(a0);                                       // 0x006d91d8: lw $v0, 0($a0)
    s2 = *(int32_t*)((a0) + 8);                                 // 0x006d91dc: lw $s2, 8($a0)
    if (v0 != 0) goto label_0x6d9280;                           // 0x006d91e0: bnez $v0, 0x6d9280
    s3 = *(int32_t*)((a0) + 4);                                 // 0x006d91e4: lw $s3, 4($a0)
    v0 = 4;                                                     // 0x006d91e8: addiu $v0, $zero, 4
    if (s3 != v0) goto label_0x6d9244;                          // 0x006d91ec: bne $s3, $v0, 0x6d9244
    v1 = s3 << 4;                                               // 0x006d91f0: sll $v1, $s3, 4
    s1 = 0x48 << 16;                                            // 0x006d91f4: lui $s1, 0x48
    s0 = 0;                                                     // 0x006d91f8: move $s0, $zero
    goto label_0x6d922c;                                        // 0x006d91fc: b 0x6d922c
    s1 = 0x0047bd30;  // s1 + -0x42d0                           // 0x006d9200: addiu $s1, $s1, -0x42d0
label_0x6d9204:
    v0 = *(int8_t*)(s1);                                        // 0x006d9204: lb $v0, 0($s1)
    if (v0 == 0) goto label_0x6d9224;                           // 0x006d9208: beqz $v0, 0x6d9224
    /* nop */                                                   // 0x006d920c: nop 
    v0 = *(uint8_t*)((s1) + 0xbb4);                             // 0x006d9210: lbu $v0, 0xbb4($s1)
    if (v0 == 0) goto label_0x6d9224;                           // 0x006d9214: beqz $v0, 0x6d9224
    a0 = s1;                                                    // 0x006d9218: move $a0, $s1
    func_007e97d0();  // 7e97d0                                 // 0x006d921c: jal 0x7e97d0
    a1 = s2;                                                    // 0x006d9220: move $a1, $s2
label_0x6d9224:
    s0 = s0 + 1;                                                // 0x006d9224: addiu $s0, $s0, 1
    s1 = s1 + 0x1100;                                           // 0x006d9228: addiu $s1, $s1, 0x1100
label_0x6d922c:
    v0 = g_0024afcc;  // Global at 0x0024afcc (gp-0x6124)       // 0x006d922c: lw $v0, -0x6124($gp)
    v0 = ((unsigned)s0 < (unsigned)v0) ? 1 : 0;                 // 0x006d9230: sltu $v0, $s0, $v0
    if (v0 != 0) goto label_0x6d9204;                           // 0x006d9234: bnez $v0, 0x6d9204
    /* nop */                                                   // 0x006d9238: nop 
    goto label_0x6d92d8;                                        // 0x006d923c: b 0x6d92d8
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006d9240: ld $ra, 0x40($sp)
label_0x6d9244:
    v0 = 0x48 << 16;                                            // 0x006d9244: lui $v0, 0x48
    v1 = v1 + s3;                                               // 0x006d9248: addu $v1, $v1, $s3
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x006d924c: addiu $v0, $v0, -0x42d0
    v1 = v1 << 8;                                               // 0x006d9250: sll $v1, $v1, 8
    a0 = v0 + v1;                                               // 0x006d9254: addu $a0, $v0, $v1
    v0 = *(int8_t*)(a0);                                        // 0x006d9258: lb $v0, 0($a0)
    if (v0 == 0) goto label_0x6d92d4;                           // 0x006d925c: beqz $v0, 0x6d92d4
    /* nop */                                                   // 0x006d9260: nop 
    v0 = *(uint8_t*)((a0) + 0xbb4);                             // 0x006d9264: lbu $v0, 0xbb4($a0)
    if (v0 == 0) goto label_0x6d92d4;                           // 0x006d9268: beqz $v0, 0x6d92d4
    a1 = s2;                                                    // 0x006d926c: move $a1, $s2
    func_007e97d0();  // 7e97d0                                 // 0x006d9270: jal 0x7e97d0
    /* nop */                                                   // 0x006d9274: nop 
    goto label_0x6d92d4;                                        // 0x006d9278: b 0x6d92d4
    /* nop */                                                   // 0x006d927c: nop 
label_0x6d9280:
    s1 = 0x48 << 16;                                            // 0x006d9280: lui $s1, 0x48
    s0 = 0;                                                     // 0x006d9284: move $s0, $zero
    goto label_0x6d92c4;                                        // 0x006d9288: b 0x6d92c4
    s1 = 0x0047bd30;  // s1 + -0x42d0                           // 0x006d928c: addiu $s1, $s1, -0x42d0
label_0x6d9290:
    v0 = *(int8_t*)(s1);                                        // 0x006d9290: lb $v0, 0($s1)
    if (v0 == 0) goto label_0x6d92bc;                           // 0x006d9294: beqz $v0, 0x6d92bc
    /* nop */                                                   // 0x006d9298: nop 
    v0 = *(uint8_t*)((s1) + 0xbb4);                             // 0x006d929c: lbu $v0, 0xbb4($s1)
    if (v0 == 0) goto label_0x6d92bc;                           // 0x006d92a0: beqz $v0, 0x6d92bc
    /* nop */                                                   // 0x006d92a4: nop 
    v0 = *(uint8_t*)((s1) + 0xbb0);                             // 0x006d92a8: lbu $v0, 0xbb0($s1)
    if (v0 != s3) goto label_0x6d92bc;                          // 0x006d92ac: bne $v0, $s3, 0x6d92bc
    a0 = s1;                                                    // 0x006d92b0: move $a0, $s1
    func_007e97d0();  // 7e97d0                                 // 0x006d92b4: jal 0x7e97d0
    a1 = s2;                                                    // 0x006d92b8: move $a1, $s2
label_0x6d92bc:
    s0 = s0 + 1;                                                // 0x006d92bc: addiu $s0, $s0, 1
    s1 = s1 + 0x1100;                                           // 0x006d92c0: addiu $s1, $s1, 0x1100
label_0x6d92c4:
    v0 = g_0024afcc;  // Global at 0x0024afcc (gp-0x6124)       // 0x006d92c4: lw $v0, -0x6124($gp)
    v0 = ((unsigned)s0 < (unsigned)v0) ? 1 : 0;                 // 0x006d92c8: sltu $v0, $s0, $v0
    if (v0 != 0) goto label_0x6d9290;                           // 0x006d92cc: bnez $v0, 0x6d9290
    /* nop */                                                   // 0x006d92d0: nop 
label_0x6d92d4:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006d92d4: ld $ra, 0x40($sp)
label_0x6d92d8:
    v0 = 0;                                                     // 0x006d92d8: move $v0, $zero
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x006d92dc: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x006d92e0: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006d92e4: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006d92e8: lq $s0, 0($sp)
    return;                                                     // 0x006d92ec: jr $ra
    sp = sp + 0x50;                                             // 0x006d92f0: addiu $sp, $sp, 0x50
}