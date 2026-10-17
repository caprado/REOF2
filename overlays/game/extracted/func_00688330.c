void func_00688330() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00688330: addiu $sp, $sp, -0x20
    v1 = 1;                                                     // 0x00688334: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00688338: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0068833c: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x00688340: move $s0, $a0
    a0 = *(uint8_t*)((a0) + 0xcda);                             // 0x00688344: lbu $a0, 0xcda($a0)
    if (a0 != v1) goto label_0x6883e0;                          // 0x00688348: bne $a0, $v1, 0x6883e0
    v0 = 0;                                                     // 0x0068834c: move $v0, $zero
    v1 = *(uint8_t*)((s0) + 0xcdb);                             // 0x00688350: lbu $v1, 0xcdb($s0)
    at = ((unsigned)v1 < (unsigned)0x16) ? 1 : 0;               // 0x00688354: sltiu $at, $v1, 0x16
    if (at == 0) goto label_0x6883e0;                           // 0x00688358: beqz $at, 0x6883e0
    a0 = 0x75 << 16;                                            // 0x0068835c: lui $a0, 0x75
    v1 = v1 << 2;                                               // 0x00688360: sll $v1, $v1, 2
    a0 = 0x00753ae0;  // a0 + 0x3ae0                            // 0x00688364: addiu $a0, $a0, 0x3ae0
    v1 = v1 + a0;                                               // 0x00688368: addu $v1, $v1, $a0
    v1 = *(int32_t*)(v1);                                       // 0x0068836c: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x00688370: jr $v1
    /* nop */                                                   // 0x00688374: nop 
label_0x688378:
    a0 = s0 + 0xcc8;                                            // 0x00688378: addiu $a0, $s0, 0xcc8
    a1 = s0 + 0xcbc;                                            // 0x0068837c: addiu $a1, $s0, 0xcbc
    func_00343560();  // 343560                                 // 0x00688380: jal 0x343560
    a2 = s0 + 0x38;                                             // 0x00688384: addiu $a2, $s0, 0x38
    func_00191a70();  // 191a70                                 // 0x00688388: jal 0x191a70
    a0 = s0 + 0xcc8;                                            // 0x0068838c: addiu $a0, $s0, 0xcc8
    v0 = 0x43fa << 16;                                          // 0x00688390: lui $v0, 0x43fa
    v1 = *(int16_t*)((s0) + 0xcd6);                             // 0x00688394: lh $v1, 0xcd6($s0)
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x00688398: mtc1 $v0, $f1
    v0 = *(int16_t*)((s0) + 0x92);                              // 0x0068839c: lh $v0, 0x92($s0)
    FPU_cond = (FPU_F0 < FPU_F1);                               // 0x006883a0: c.lt.s $f0, $f1
    v0 = v1 - v0;                                               // 0x006883a4: subu $v0, $v1, $v0
    if (FPU_cond) goto label_0x6883b8;                          // 0x006883a8: bc1t 0x6883b8
    *(uint16_t*)((s0) + 0xcd8) = v0;                            // 0x006883ac: sh $v0, 0xcd8($s0)
    goto label_0x6883e0;                                        // 0x006883b0: b 0x6883e0
    v0 = 0;                                                     // 0x006883b4: move $v0, $zero
label_0x6883b8:
    v0 = 0x4348 << 16;                                          // 0x006883b8: lui $v0, 0x4348
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x006883bc: mtc1 $v0, $f1
    /* nop */                                                   // 0x006883c0: nop 
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x006883c4: c.le.s $f0, $f1
    if (!FPU_cond) goto label_0x6883d8;                         // 0x006883c8: bc1f 0x6883d8
    v0 = 1;                                                     // 0x006883cc: addiu $v0, $zero, 1
    goto label_0x6883dc;                                        // 0x006883d0: b 0x6883dc
    *(uint8_t*)((s0) + 0xce2) = 0;                              // 0x006883d4: sb $zero, 0xce2($s0)
label_0x6883d8:
    *(uint8_t*)((s0) + 0xce2) = v0;                             // 0x006883d8: sb $v0, 0xce2($s0)
label_0x6883dc:
    v0 = 1;                                                     // 0x006883dc: addiu $v0, $zero, 1
label_0x6883e0:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006883e0: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006883e4: lq $s0, 0($sp)
    return;                                                     // 0x006883e8: jr $ra
    sp = sp + 0x20;                                             // 0x006883ec: addiu $sp, $sp, 0x20
}