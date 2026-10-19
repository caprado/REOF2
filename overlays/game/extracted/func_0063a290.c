/** @category game/physics @status complete @author caprado */
void func_0063a290() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x0063a290: addiu $sp, $sp, -0x40
    v0 = 0x4248 << 16;                                          // 0x0063a294: lui $v0, 0x4248
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0063a298: sd $ra, 0x20($sp)
    a1 = sp + 0x30;                                             // 0x0063a29c: addiu $a1, $sp, 0x30
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0063a2a0: sq $s1, 0x10($sp)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0063a2a4: mtc1 $v0, $f0
    *(vec128_t*)(sp) = s0;                                      // 0x0063a2a8: sq $s0, 0($sp)
    s1 = sp + 0x34;                                             // 0x0063a2ac: addiu $s1, $sp, 0x34
    FPU_F3 = *(float*)((a0) + 0x38);  // Load float             // 0x0063a2b0: lwc1 $f3, 0x38($a0)
    s0 = a0;                                                    // 0x0063a2b4: move $s0, $a0
    FPU_F2 = *(float*)((a0) + 0x3c);  // Load float             // 0x0063a2b8: lwc1 $f2, 0x3c($a0)
    a2 = 0xff;                                                  // 0x0063a2bc: addiu $a2, $zero, 0xff
    FPU_F1 = *(float*)((a0) + 0x40);  // Load float             // 0x0063a2c0: lwc1 $f1, 0x40($a0)
    *(float*)(a1) = FPU_F3;  // Store float                     // 0x0063a2c4: swc1 $f3, 0($a1)
    *(float*)((a1) + 4) = FPU_F2;  // Store float               // 0x0063a2c8: swc1 $f2, 4($a1)
    *(float*)((a1) + 8) = FPU_F1;  // Store float               // 0x0063a2cc: swc1 $f1, 8($a1)
    FPU_F1 = *(float*)(s1);  // Load float                      // 0x0063a2d0: lwc1 $f1, 0($s1)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x0063a2d4: add.s $f0, $f1, $f0
    func_005f2b10();  // 5f2b10                                 // 0x0063a2d8: jal 0x5f2b10
    *(float*)(s1) = FPU_F0;  // Store float                     // 0x0063a2dc: swc1 $f0, 0($s1)
    a0 = *(uint8_t*)((s0) + 0x174);                             // 0x0063a2e0: lbu $a0, 0x174($s0)
    v1 = 1;                                                     // 0x0063a2e4: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x63a344;                          // 0x0063a2e8: beq $a0, $v1, 0x63a344
    /* nop */                                                   // 0x0063a2ec: nop 
    if (a0 == 0) goto label_0x63a344;                           // 0x0063a2f0: beqz $a0, 0x63a344
    v1 = 3;                                                     // 0x0063a2f4: addiu $v1, $zero, 3
    if (a0 == v1) goto label_0x63a308;                          // 0x0063a2f8: beq $a0, $v1, 0x63a308
    /* nop */                                                   // 0x0063a2fc: nop 
    goto label_0x63a34c;                                        // 0x0063a300: b 0x63a34c
    FPU_F0 = *(float*)(s1);  // Load float                      // 0x0063a304: lwc1 $f0, 0($s1)
label_0x63a308:
    *(uint8_t*)((s0) + 0x174) = v1;                             // 0x0063a308: sb $v1, 0x174($s0)
    *(uint8_t*)((s0) + 0x54f) = 0;                              // 0x0063a30c: sb $zero, 0x54f($s0)
    v1 = *(uint8_t*)((s0) + 0x188);                             // 0x0063a310: lbu $v1, 0x188($s0)
    if (v1 == 0) goto label_0x63a328;                           // 0x0063a314: beqz $v1, 0x63a328
    /* nop */                                                   // 0x0063a318: nop 
    FPU_F0 = *(float*)((s0) + 0x184);  // Load float            // 0x0063a31c: lwc1 $f0, 0x184($s0)
    goto label_0x63a364;                                        // 0x0063a320: b 0x63a364
    *(float*)((s0) + 0x170) = FPU_F0;  // Store float           // 0x0063a324: swc1 $f0, 0x170($s0)
label_0x63a328:
    FPU_F1 = *(float*)((s0) + 0x3c);  // Load float             // 0x0063a328: lwc1 $f1, 0x3c($s0)
    v1 = 0x4320 << 16;                                          // 0x0063a32c: lui $v1, 0x4320
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0063a330: mtc1 $v1, $f0
    /* nop */                                                   // 0x0063a334: nop 
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x0063a338: add.s $f0, $f0, $f1
    goto label_0x63a364;                                        // 0x0063a33c: b 0x63a364
    *(float*)((s0) + 0x170) = FPU_F0;  // Store float           // 0x0063a340: swc1 $f0, 0x170($s0)
label_0x63a344:
    *(uint8_t*)((s0) + 0x188) = 0;                              // 0x0063a344: sb $zero, 0x188($s0)
    FPU_F0 = *(float*)(s1);  // Load float                      // 0x0063a348: lwc1 $f0, 0($s1)
label_0x63a34c:
    FPU_F1 = *(float*)((s0) + 0x170);  // Load float            // 0x0063a34c: lwc1 $f1, 0x170($s0)
    FPU_cond = (FPU_F1 == FPU_F0);                              // 0x0063a350: c.eq.s $f1, $f0
    if (!FPU_cond) goto label_0x63a364;                         // 0x0063a354: bc1f 0x63a364
    /* nop */                                                   // 0x0063a358: nop 
    FPU_F0 = *(float*)((s0) + 0x3c);  // Load float             // 0x0063a35c: lwc1 $f0, 0x3c($s0)
    *(float*)((s0) + 0x170) = FPU_F0;  // Store float           // 0x0063a360: swc1 $f0, 0x170($s0)
label_0x63a364:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0063a364: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0063a368: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0063a36c: lq $s0, 0($sp)
    return;                                                     // 0x0063a370: jr $ra
    sp = sp + 0x40;                                             // 0x0063a374: addiu $sp, $sp, 0x40
}