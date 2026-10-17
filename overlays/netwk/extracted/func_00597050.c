void func_00597050() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xd0;                                            // 0x00597050: addiu $sp, $sp, -0xd0
    v0 = -1;                                                    // 0x00597054: addiu $v0, $zero, -1
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x00597058: sd $ra, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x0059705c: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00597060: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00597064: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00597068: sq $s0, 0($sp)
    s1 = a1;                                                    // 0x0059706c: move $s1, $a1
    v1 = g_0024a9c8;  // Global at 0x0024a9c8 (gp-0x6728)       // 0x00597070: lw $v1, -0x6728($gp)
    if (v1 != v0) goto label_0x597084;                          // 0x00597074: bne $v1, $v0, 0x597084
    s0 = a2;                                                    // 0x00597078: move $s0, $a2
    goto label_0x597174;                                        // 0x0059707c: b 0x597174
    v0 = -3;                                                    // 0x00597080: addiu $v0, $zero, -3
label_0x597084:
    a1 = a0;                                                    // 0x00597084: move $a1, $a0
    a2 = (int64_t)s1 << 0x30;                                   // 0x00597088: dsll32 $a2, $s1, 0x10
    a2 = (int64_t)a2 >> 0x30;                                   // 0x0059708c: dsra32 $a2, $a2, 0x10
    func_0010b2a0();  // 10b2a0                                 // 0x00597090: jal 0x10b2a0
    a0 = sp + 0x70;                                             // 0x00597094: addiu $a0, $sp, 0x70
    v0 = (int64_t)s1 << 0x30;                                   // 0x00597098: dsll32 $v0, $s1, 0x10
    a0 = sp + 0x70;                                             // 0x0059709c: addiu $a0, $sp, 0x70
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005970a0: dsra32 $v0, $v0, 0x10
    a1 = s1;                                                    // 0x005970a4: move $a1, $s1
    v0 = v0 + sp;                                               // 0x005970a8: addu $v0, $v0, $sp
    a2 = sp + 0x60;                                             // 0x005970ac: addiu $a2, $sp, 0x60
    func_00597190();  // 597190                                 // 0x005970b0: jal 0x597190
    *(uint8_t*)((v0) + 0x70) = 0;                               // 0x005970b4: sb $zero, 0x70($v0)
    s3 = v0;                                                    // 0x005970b8: move $s3, $v0
    a0 = sp + 0x70;                                             // 0x005970bc: addiu $a0, $sp, 0x70
    a1 = s1;                                                    // 0x005970c0: move $a1, $s1
    func_00599f80();  // 599f80                                 // 0x005970c4: jal 0x599f80
    a2 = sp + 0x50;                                             // 0x005970c8: addiu $a2, $sp, 0x50
    if (s3 != 0) goto label_0x5970e4;                           // 0x005970cc: bnez $s3, 0x5970e4
    s2 = v0;                                                    // 0x005970d0: move $s2, $v0
    if (s2 != 0) goto label_0x5970e4;                           // 0x005970d4: bnez $s2, 0x5970e4
    v0 = 0;                                                     // 0x005970d8: move $v0, $zero
    goto label_0x597178;                                        // 0x005970dc: b 0x597178
    ra = *(int64_t*)((sp) + 0x40);                              // 0x005970e0: ld $ra, 0x40($sp)
label_0x5970e4:
    *(uint16_t*)(s0) = s1;                                      // 0x005970e4: sh $s1, 0($s0)
    v0 = 1;                                                     // 0x005970e8: addiu $v0, $zero, 1
    *(uint16_t*)((s0) + 0x10) = s1;                             // 0x005970ec: sh $s1, 0x10($s0)
    *(uint16_t*)((s0) + 0x12) = v0;                             // 0x005970f0: sh $v0, 0x12($s0)
    *(uint16_t*)((s0) + 0x14) = 0;                              // 0x005970f4: sh $zero, 0x14($s0)
    if (s3 != v0) goto label_0x597118;                          // 0x005970f8: bne $s3, $v0, 0x597118
    *(uint32_t*)((sp) + 0xcc) = 0;                              // 0x005970fc: sw $zero, 0xcc($sp)
    a0 = *(int32_t*)((sp) + 0x6c);                              // 0x00597100: lw $a0, 0x6c($sp)
    a1 = s0 + 0x16;                                             // 0x00597104: addiu $a1, $s0, 0x16
    a2 = 0;                                                     // 0x00597108: move $a2, $zero
    func_00596e90();  // 596e90                                 // 0x0059710c: jal 0x596e90
    a3 = sp + 0xcc;                                             // 0x00597110: addiu $a3, $sp, 0xcc
    *(uint16_t*)((s0) + 0x14) = v0;                             // 0x00597114: sh $v0, 0x14($s0)
label_0x597118:
    v0 = 1;                                                     // 0x00597118: addiu $v0, $zero, 1
    if (s2 != v0) goto label_0x59713c;                          // 0x0059711c: bne $s2, $v0, 0x59713c
    /* nop */                                                   // 0x00597120: nop 
    a2 = *(int16_t*)((s0) + 0x14);                              // 0x00597124: lh $a2, 0x14($s0)
    a1 = s0 + 0x16;                                             // 0x00597128: addiu $a1, $s0, 0x16
    a0 = *(int32_t*)((sp) + 0x5c);                              // 0x0059712c: lw $a0, 0x5c($sp)
    func_00596e90();  // 596e90                                 // 0x00597130: jal 0x596e90
    a3 = sp + 0xcc;                                             // 0x00597134: addiu $a3, $sp, 0xcc
    *(uint16_t*)((s0) + 0x14) = v0;                             // 0x00597138: sh $v0, 0x14($s0)
label_0x59713c:
    a1 = *(int16_t*)((sp) + 0x62);                              // 0x0059713c: lh $a1, 0x62($sp)
    a2 = *(int16_t*)((sp) + 0x52);                              // 0x00597140: lh $a2, 0x52($sp)
    a3 = *(int32_t*)((sp) + 0xcc);                              // 0x00597144: lw $a3, 0xcc($sp)
    func_00599170();  // 599170                                 // 0x00597148: jal 0x599170
    a0 = *(int16_t*)((sp) + 0x60);                              // 0x0059714c: lh $a0, 0x60($sp)
    v1 = (int64_t)v0 << 0x20;                                   // 0x00597150: dsll32 $v1, $v0, 0
    v0 = -1;                                                    // 0x00597154: addiu $v0, $zero, -1
    v1 = (int64_t)v1 >> 0x20;                                   // 0x00597158: dsra32 $v1, $v1, 0
    v0 = (uint128_t)0 << 64 | (uint64_t)v0;  // pack two 64-bit // 0x0059715c: pcpyld $v0, $zero, $v0
    if (v1 != v0) goto label_0x597170;                          // 0x00597160: bne $v1, $v0, 0x597170
    *(uint64_t*)((s0) + 8) = v1;                                // 0x00597164: sd $v1, 8($s0)
    goto label_0x597174;                                        // 0x00597168: b 0x597174
    v0 = 0;                                                     // 0x0059716c: move $v0, $zero
label_0x597170:
    v0 = 1;                                                     // 0x00597170: addiu $v0, $zero, 1
label_0x597174:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x00597174: ld $ra, 0x40($sp)
label_0x597178:
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x00597178: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0059717c: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00597180: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00597184: lq $s0, 0($sp)
    return;                                                     // 0x00597188: jr $ra
    sp = sp + 0xd0;                                             // 0x0059718c: addiu $sp, $sp, 0xd0
}