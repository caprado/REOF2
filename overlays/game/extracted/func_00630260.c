void func_00630260() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00630260: addiu $sp, $sp, -0x30
    v1 = 0x76 << 16;                                            // 0x00630264: lui $v1, 0x76
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00630268: sd $ra, 0x20($sp)
    v1 = 0x00760669;  // v1 + 0x669                             // 0x0063026c: addiu $v1, $v1, 0x669
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00630270: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00630274: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xbb0);                             // 0x00630278: lbu $a1, 0xbb0($a0)
    s0 = a0;                                                    // 0x0063027c: move $s0, $a0
    a0 = a1 << 1;                                               // 0x00630280: sll $a0, $a1, 1
    a0 = a0 + a1;                                               // 0x00630284: addu $a0, $a0, $a1
    a0 = a0 << 5;                                               // 0x00630288: sll $a0, $a0, 5
    v1 = v1 + a0;                                               // 0x0063028c: addu $v1, $v1, $a0
    v1 = *(uint8_t*)(v1);                                       // 0x00630290: lbu $v1, 0($v1)
    if (v1 == 0) goto label_0x630358;                           // 0x00630294: beqz $v1, 0x630358
    /* nop */                                                   // 0x00630298: nop 
    a0 = *(uint8_t*)((s0) + 8);                                 // 0x0063029c: lbu $a0, 8($s0)
    v1 = 1;                                                     // 0x006302a0: addiu $v1, $zero, 1
    if (a0 != v1) goto label_0x6302d0;                          // 0x006302a4: bne $a0, $v1, 0x6302d0
    /* nop */                                                   // 0x006302a8: nop 
    a0 = *(uint8_t*)((s0) + 9);                                 // 0x006302ac: lbu $a0, 9($s0)
    v1 = 9;                                                     // 0x006302b0: addiu $v1, $zero, 9
    if (a0 == v1) goto label_0x630358;                          // 0x006302b4: beq $a0, $v1, 0x630358
    /* nop */                                                   // 0x006302b8: nop 
    v1 = 0xa;                                                   // 0x006302bc: addiu $v1, $zero, 0xa
    if (a0 != v1) goto label_0x6302d0;                          // 0x006302c0: bne $a0, $v1, 0x6302d0
    /* nop */                                                   // 0x006302c4: nop 
    goto label_0x63035c;                                        // 0x006302c8: b 0x63035c
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006302cc: ld $ra, 0x20($sp)
label_0x6302d0:
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x006302d0: sb $zero, 1($s0)
    v0 = 0xff;                                                  // 0x006302d4: addiu $v0, $zero, 0xff
    *(uint8_t*)((s0) + 0x32) = v0;                              // 0x006302d8: sb $v0, 0x32($s0)
    at = 0x49 << 16;                                            // 0x006302dc: lui $at, 0x49
    s1 = g_004912bd;  // Global at 0x004912bd                   // 0x006302e0: lbu $s1, 0x12bd($at)
    func_001afa80();  // 1afa80                                 // 0x006302e4: jal 0x1afa80
    a0 = *(uint16_t*)((s0) + 0x1e2);                            // 0x006302e8: lhu $a0, 0x1e2($s0)
    if (s1 != v0) goto label_0x630358;                          // 0x006302ec: bne $s1, $v0, 0x630358
    /* nop */                                                   // 0x006302f0: nop 
    v1 = *(int16_t*)((s0) + 0x12);                              // 0x006302f4: lh $v1, 0x12($s0)
    v1 = v1 + -1;                                               // 0x006302f8: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0x12) = v1;                             // 0x006302fc: sh $v1, 0x12($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x00630300: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x00630304: dsra32 $v1, $v1, 0x10
    if (v1 >= 0) goto label_0x630358;                           // 0x00630308: bgez $v1, 0x630358
    /* nop */                                                   // 0x0063030c: nop 
    a0 = s0;                                                    // 0x00630310: move $a0, $s0
    func_00612150();  // 612150                                 // 0x00630314: jal 0x612150
    a1 = 0xfa;                                                  // 0x00630318: addiu $a1, $zero, 0xfa
    if (v0 == 0) goto label_0x63033c;                           // 0x0063031c: beqz $v0, 0x63033c
    /* nop */                                                   // 0x00630320: nop 
    a0 = s0;                                                    // 0x00630324: move $a0, $s0
    a1 = 1;                                                     // 0x00630328: addiu $a1, $zero, 1
    func_0062e320();  // 62e320                                 // 0x0063032c: jal 0x62e320
    a2 = 0xa;                                                   // 0x00630330: addiu $a2, $zero, 0xa
    goto label_0x630358;                                        // 0x00630334: b 0x630358
    /* nop */                                                   // 0x00630338: nop 
label_0x63033c:
    v1 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x0063033c: lbu $v1, -0x5f20($gp)
    a0 = 0xb4;                                                  // 0x00630340: addiu $a0, $zero, 0xb4
    lo = a0 / v1; hi = a0 % v1;                                 // 0x00630344: div $zero, $a0, $v1
    /* nop */                                                   // 0x00630348: nop 
    /* nop */                                                   // 0x0063034c: nop 
    v1 = lo;                                                    // 0x00630350: mflo $v1
    *(uint16_t*)((s0) + 0x12) = v1;                             // 0x00630354: sh $v1, 0x12($s0)
label_0x630358:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00630358: ld $ra, 0x20($sp)
label_0x63035c:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0063035c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00630360: lq $s0, 0($sp)
    return;                                                     // 0x00630364: jr $ra
    sp = sp + 0x30;                                             // 0x00630368: addiu $sp, $sp, 0x30
}