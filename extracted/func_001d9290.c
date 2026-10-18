/** @category graphics/texture @status complete @author caprado */
void func_001d9290() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x001d9290: addiu $sp, $sp, -0x70
    a0 = 0x4200;                                                // 0x001d9294: addiu $a0, $zero, 0x4200
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x001d9298: sd $ra, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x001d929c: sq $s5, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x001d92a0: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x001d92a4: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x001d92a8: sq $s2, 0x20($sp)
    s3 = a1;                                                    // 0x001d92ac: move $s3, $a1
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x001d92b0: sq $s1, 0x10($sp)
    func_001d3c20();  // 1d3c20                                 // 0x001d92b4: jal 0x1d3c20
    *(vec128_t*)(sp) = s0;                                      // 0x001d92b8: sq $s0, 0($sp)
    at = 0x31 << 16;                                            // 0x001d92bc: lui $at, 0x31
    a0 = 0x24 << 16;                                            // 0x001d92c0: lui $a0, 0x24
    s2 = g_003137fc;  // Global at 0x003137fc                   // 0x001d92c4: lw $s2, 0x37fc($at)
    v0 = 0x10 << 16;                                            // 0x001d92c8: lui $v0, 0x10
    a0 = 0x002478d0;  // a0 + 0x78d0                            // 0x001d92cc: addiu $a0, $a0, 0x78d0
    a2 = 1;                                                     // 0x001d92d0: addiu $a2, $zero, 1
    a3 = 0;                                                     // 0x001d92d4: move $a3, $zero
    s1 = s2 + v0;                                               // 0x001d92d8: addu $s1, $s2, $v0
    func_001d3390();  // 1d3390                                 // 0x001d92dc: jal 0x1d3390
    a1 = s2;                                                    // 0x001d92e0: move $a1, $s2
    if (v0 == 0) goto label_0x1d933c;                           // 0x001d92e4: beqz $v0, 0x1d933c
    /* nop */                                                   // 0x001d92e8: nop 
    s5 = *(int32_t*)((s2) + 4);                                 // 0x001d92ec: lw $s5, 4($s2)
    s0 = s2 + 8;                                                // 0x001d92f0: addiu $s0, $s2, 8
    goto label_0x1d9330;                                        // 0x001d92f4: b 0x1d9330
    s4 = 0;                                                     // 0x001d92f8: move $s4, $zero
label_0x1d92fc:
    v0 = *(int32_t*)(s0);                                       // 0x001d92fc: lw $v0, 0($s0)
    a1 = s1;                                                    // 0x001d9300: move $a1, $s1
    a0 = s2 + v0;                                               // 0x001d9304: addu $a0, $s2, $v0
    func_001aee20();  // 1aee20                                 // 0x001d9308: jal 0x1aee20
    s0 = s0 + 8;                                                // 0x001d930c: addiu $s0, $s0, 8
    a0 = s4 + 0x4200;                                           // 0x001d9310: addiu $a0, $s4, 0x4200
    func_001d3600();  // 1d3600                                 // 0x001d9314: jal 0x1d3600
    a1 = s1;                                                    // 0x001d9318: move $a1, $s1
    func_001d3cb0();  // 1d3cb0                                 // 0x001d931c: jal 0x1d3cb0
    a0 = s4 + 0x4200;                                           // 0x001d9320: addiu $a0, $s4, 0x4200
    *(uint32_t*)(s3) = v0;                                      // 0x001d9324: sw $v0, 0($s3)
    s4 = s4 + 1;                                                // 0x001d9328: addiu $s4, $s4, 1
    s3 = s3 + 4;                                                // 0x001d932c: addiu $s3, $s3, 4
label_0x1d9330:
    v1 = (s4 < s5) ? 1 : 0;                                     // 0x001d9330: slt $v1, $s4, $s5
    if (v1 != 0) goto label_0x1d92fc;                           // 0x001d9334: bnez $v1, 0x1d92fc
    /* nop */                                                   // 0x001d9338: nop 
label_0x1d933c:
    ra = *(int64_t*)((sp) + 0x60);                              // 0x001d933c: ld $ra, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x001d9340: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x001d9344: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x001d9348: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x001d934c: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x001d9350: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x001d9354: lq $s0, 0($sp)
    return;                                                     // 0x001d9358: jr $ra
    sp = sp + 0x70;                                             // 0x001d935c: addiu $sp, $sp, 0x70
}