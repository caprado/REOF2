void func_006de810() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006de810: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006de814: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006de818: sq $s0, 0($sp)
    func_006de5a0();  // 6de5a0                                 // 0x006de81c: jal 0x6de5a0
    s0 = a0;                                                    // 0x006de820: move $s0, $a0
    v0 = v0 & 0xff;                                             // 0x006de824: andi $v0, $v0, 0xff
    if (v0 != 0) goto label_0x6de88c;                           // 0x006de828: bnez $v0, 0x6de88c
    /* nop */                                                   // 0x006de82c: nop 
    v0 = 5;                                                     // 0x006de830: addiu $v0, $zero, 5
    a0 = 1;                                                     // 0x006de834: addiu $a0, $zero, 1
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x006de838: sb $v0, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x006de83c: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x006de840: sb $zero, 0xa($s0)
    func_001ae5c0();  // 1ae5c0                                 // 0x006de844: jal 0x1ae5c0
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x006de848: sb $zero, 0xb($s0)
    v0 = v0 & 0xffff;                                           // 0x006de84c: andi $v0, $v0, 0xffff
    v1 = 0x0024a368;  // gp-0x6d88                              // 0x006de850: addiu $v1, $gp, -0x6d88
    a0 = v0 & 3;                                                // 0x006de854: andi $a0, $v0, 3
    a0 = a0 << 1;                                               // 0x006de858: sll $a0, $a0, 1
    v0 = 1;                                                     // 0x006de85c: addiu $v0, $zero, 1
    v1 = v1 + a0;                                               // 0x006de860: addu $v1, $v1, $a0
    v1 = *(int16_t*)(v1);                                       // 0x006de864: lh $v1, 0($v1)
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x006de868: sh $v1, 0xe($s0)
    a0 = *(int16_t*)((s0) + 0xe);                               // 0x006de86c: lh $a0, 0xe($s0)
    v1 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x006de870: lbu $v1, -0x5f20($gp)
    lo = a0 / v1; hi = a0 % v1;                                 // 0x006de874: div $zero, $a0, $v1
    /* nop */                                                   // 0x006de878: nop 
    /* nop */                                                   // 0x006de87c: nop 
    v1 = lo;                                                    // 0x006de880: mflo $v1
    goto label_0x6de890;                                        // 0x006de884: b 0x6de890
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x006de888: sh $v1, 0xe($s0)
label_0x6de88c:
    v0 = 0;                                                     // 0x006de88c: move $v0, $zero
label_0x6de890:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006de890: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006de894: lq $s0, 0($sp)
    return;                                                     // 0x006de898: jr $ra
    sp = sp + 0x20;                                             // 0x006de89c: addiu $sp, $sp, 0x20
}