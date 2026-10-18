/** @category game/physics @status complete @author caprado */
void func_0063a8e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x0063a8e0: addiu $sp, $sp, -0x50
    v0 = 0x4248 << 16;                                          // 0x0063a8e4: lui $v0, 0x4248
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x0063a8e8: sd $ra, 0x30($sp)
    FPU_F1 = 0;  // move to FPU (bit copy)                      // 0x0063a8ec: mtc1 $zero, $f1
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0063a8f0: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0063a8f4: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x0063a8f8: move $s2, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x0063a8fc: sq $s0, 0($sp)
    s1 = a1;                                                    // 0x0063a900: move $s1, $a1
    *(uint8_t*)((sp) + 0x4f) = 0;                               // 0x0063a904: sb $zero, 0x4f($sp)
    *(uint32_t*)(a1) = 0;                                       // 0x0063a908: sw $zero, 0($a1)
    *(uint32_t*)((a1) + 4) = v0;                                // 0x0063a90c: sw $v0, 4($a1)
    v0 = 0x41f0 << 16;                                          // 0x0063a910: lui $v0, 0x41f0
    *(uint32_t*)((a1) + 8) = v0;                                // 0x0063a914: sw $v0, 8($a1)
    FPU_F0 = *(float*)((a0) + 0x4ec);  // Load float            // 0x0063a918: lwc1 $f0, 0x4ec($a0)
    FPU_cond = (FPU_F0 < FPU_F1);                               // 0x0063a91c: c.lt.s $f0, $f1
    if (FPU_cond) goto label_0x63a968;                          // 0x0063a920: bc1t 0x63a968
    s0 = 0xff;                                                  // 0x0063a924: daddiu $s0, $zero, 0xff
    v1 = *(uint16_t*)((s2) + 0x92);                             // 0x0063a928: lhu $v1, 0x92($s2)
    v0 = 0x4780 << 16;                                          // 0x0063a92c: lui $v0, 0x4780
    FPU_F1 = *(float*)((gp) + -0x7f3c);  // Load float          // 0x0063a930: lwc1 $f1, -0x7f3c($gp)
    a0 = s1;                                                    // 0x0063a934: move $a0, $s1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0063a938: mtc1 $v0, $f0
    FPU_F2 = v1;  // move to FPU (bit copy)                     // 0x0063a93c: mtc1 $v1, $f2
    /* nop */                                                   // 0x0063a940: nop 
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x0063a944: cvt.s.w $f2, $f2
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x0063a948: mul.s $f1, $f1, $f2
    FPU_F12 = FPU_F1 / FPU_F0;                                  // 0x0063a94c: div.s $f12, $f1, $f0
    /* nop */                                                   // 0x0063a950: nop 
    /* nop */                                                   // 0x0063a954: nop 
    func_00191970();  // 191970                                 // 0x0063a958: jal 0x191970
    /* nop */                                                   // 0x0063a95c: nop 
    goto label_0x63a9b0;                                        // 0x0063a960: b 0x63a9b0
    FPU_F1 = *(float*)((s2) + 0x38);  // Load float             // 0x0063a964: lwc1 $f1, 0x38($s2)
label_0x63a968:
    v1 = *(int16_t*)((s2) + 0x92);                              // 0x0063a968: lh $v1, 0x92($s2)
    v0 = 0x4780 << 16;                                          // 0x0063a96c: lui $v0, 0x4780
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0063a970: mtc1 $v0, $f0
    a0 = s1;                                                    // 0x0063a974: move $a0, $s1
    FPU_F1 = *(float*)((gp) + -0x7f3c);  // Load float          // 0x0063a978: lwc1 $f1, -0x7f3c($gp)
    v0 = v1 + 0x7fff;                                           // 0x0063a97c: addiu $v0, $v1, 0x7fff
    v0 = v0 + 1;                                                // 0x0063a980: addiu $v0, $v0, 1
    v0 = v0 & 0xffff;                                           // 0x0063a984: andi $v0, $v0, 0xffff
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x0063a988: mtc1 $v0, $f2
    /* nop */                                                   // 0x0063a98c: nop 
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x0063a990: cvt.s.w $f2, $f2
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x0063a994: mul.s $f1, $f1, $f2
    FPU_F12 = FPU_F1 / FPU_F0;                                  // 0x0063a998: div.s $f12, $f1, $f0
    /* nop */                                                   // 0x0063a99c: nop 
    /* nop */                                                   // 0x0063a9a0: nop 
    func_00191970();  // 191970                                 // 0x0063a9a4: jal 0x191970
    /* nop */                                                   // 0x0063a9a8: nop 
    FPU_F1 = *(float*)((s2) + 0x38);  // Load float             // 0x0063a9ac: lwc1 $f1, 0x38($s2)
label_0x63a9b0:
    a0 = s1;                                                    // 0x0063a9b0: move $a0, $s1
    FPU_F0 = *(float*)(s1);  // Load float                      // 0x0063a9b4: lwc1 $f0, 0($s1)
    a1 = sp + 0x4f;                                             // 0x0063a9b8: addiu $a1, $sp, 0x4f
    a2 = 1;                                                     // 0x0063a9bc: addiu $a2, $zero, 1
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x0063a9c0: add.s $f0, $f0, $f1
    *(float*)(s1) = FPU_F0;  // Store float                     // 0x0063a9c4: swc1 $f0, 0($s1)
    FPU_F1 = *(float*)((s2) + 0x3c);  // Load float             // 0x0063a9c8: lwc1 $f1, 0x3c($s2)
    FPU_F0 = *(float*)((s1) + 4);  // Load float                // 0x0063a9cc: lwc1 $f0, 4($s1)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x0063a9d0: add.s $f0, $f0, $f1
    *(float*)((s1) + 4) = FPU_F0;  // Store float               // 0x0063a9d4: swc1 $f0, 4($s1)
    FPU_F1 = *(float*)((s2) + 0x40);  // Load float             // 0x0063a9d8: lwc1 $f1, 0x40($s2)
    FPU_F0 = *(float*)((s1) + 8);  // Load float                // 0x0063a9dc: lwc1 $f0, 8($s1)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x0063a9e0: add.s $f0, $f0, $f1
    func_005f2b60();  // 5f2b60                                 // 0x0063a9e4: jal 0x5f2b60
    *(float*)((s1) + 8) = FPU_F0;  // Store float               // 0x0063a9e8: swc1 $f0, 8($s1)
    v1 = *(uint8_t*)((sp) + 0x4f);                              // 0x0063a9ec: lbu $v1, 0x4f($sp)
    v0 = 1;                                                     // 0x0063a9f0: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x63aa28;                          // 0x0063a9f4: bne $v1, $v0, 0x63aa28
    a0 = s1;                                                    // 0x0063a9f8: move $a0, $s1
    FPU_F1 = *(float*)((s2) + 0x3c);  // Load float             // 0x0063a9fc: lwc1 $f1, 0x3c($s2)
    func_00191e50();  // 191e50                                 // 0x0063aa00: jal 0x191e50
    FPU_F12 = FPU_F1 - FPU_F0;                                  // 0x0063aa04: sub.s $f12, $f1, $f0
    v0 = 0x4248 << 16;                                          // 0x0063aa08: lui $v0, 0x4248
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x0063aa0c: mtc1 $v0, $f1
    /* nop */                                                   // 0x0063aa10: nop 
    FPU_cond = (FPU_F0 < FPU_F1);                               // 0x0063aa14: c.lt.s $f0, $f1
    if (!FPU_cond) goto label_0x63aa24;                         // 0x0063aa18: bc1f 0x63aa24
    /* nop */                                                   // 0x0063aa1c: nop 
    s0 = 1;                                                     // 0x0063aa20: daddiu $s0, $zero, 1
label_0x63aa24:
    a0 = s1;                                                    // 0x0063aa24: move $a0, $s1
label_0x63aa28:
    a1 = sp + 0x4f;                                             // 0x0063aa28: addiu $a1, $sp, 0x4f
    func_005f2b60();  // 5f2b60                                 // 0x0063aa2c: jal 0x5f2b60
    a2 = 0xff;                                                  // 0x0063aa30: addiu $a2, $zero, 0xff
    v0 = s0;                                                    // 0x0063aa34: move $v0, $s0
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0063aa38: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0063aa3c: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0063aa40: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0063aa44: lq $s0, 0($sp)
    return;                                                     // 0x0063aa48: jr $ra
    sp = sp + 0x50;                                             // 0x0063aa4c: addiu $sp, $sp, 0x50
}