void func_006a62d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006a62d0: addiu $sp, $sp, -0x20
    a1 = 1;                                                     // 0x006a62d4: addiu $a1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006a62d8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006a62dc: sq $s0, 0($sp)
    *(uint8_t*)((a0) + 0xbbd) = a1;                             // 0x006a62e0: sb $a1, 0xbbd($a0)
    v1 = *(uint8_t*)((a0) + 0xa);                               // 0x006a62e4: lbu $v1, 0xa($a0)
    if (v1 == a1) goto label_0x6a6324;                          // 0x006a62e8: beq $v1, $a1, 0x6a6324
    s0 = a0;                                                    // 0x006a62ec: move $s0, $a0
    if (v1 == 0) goto label_0x6a6300;                           // 0x006a62f0: beqz $v1, 0x6a6300
    /* nop */                                                   // 0x006a62f4: nop 
    goto label_0x6a6360;                                        // 0x006a62f8: b 0x6a6360
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006a62fc: ld $ra, 0x10($sp)
label_0x6a6300:
    v0 = v1 + 1;                                                // 0x006a6300: addiu $v0, $v1, 1
    a1 = 2;                                                     // 0x006a6304: addiu $a1, $zero, 2
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006a6308: mtc1 $zero, $f12
    func_006aa920();  // 6aa920                                 // 0x006a630c: jal 0x6aa920
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006a6310: sb $v0, 0xa($s0)
    func_0055efb0();  // 55efb0                                 // 0x006a6314: jal 0x55efb0
    a0 = s0;                                                    // 0x006a6318: move $a0, $s0
    goto label_0x6a635c;                                        // 0x006a631c: b 0x6a635c
    /* nop */                                                   // 0x006a6320: nop 
label_0x6a6324:
    v0 = 0x3f80 << 16;                                          // 0x006a6324: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006a6328: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006a632c: jal 0x55eb00
    /* nop */                                                   // 0x006a6330: nop 
    FPU_F1 = *(float*)((s0) + 0x1e4);  // Load float            // 0x006a6334: lwc1 $f1, 0x1e4($s0)
    v1 = 0x4240 << 16;                                          // 0x006a6338: lui $v1, 0x4240
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x006a633c: mtc1 $v1, $f0
    /* nop */                                                   // 0x006a6340: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x006a6344: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x6a635c;                          // 0x006a6348: bc1t 0x6a635c
    a0 = s0;                                                    // 0x006a634c: move $a0, $s0
    a1 = 1;                                                     // 0x006a6350: addiu $a1, $zero, 1
    func_006aa1f0();  // 6aa1f0                                 // 0x006a6354: jal 0x6aa1f0
    a2 = 4;                                                     // 0x006a6358: addiu $a2, $zero, 4
label_0x6a635c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006a635c: ld $ra, 0x10($sp)
label_0x6a6360:
    s0 = *(vec128_t*)(sp);                                      // 0x006a6360: lq $s0, 0($sp)
    return;                                                     // 0x006a6364: jr $ra
    sp = sp + 0x20;                                             // 0x006a6368: addiu $sp, $sp, 0x20
}