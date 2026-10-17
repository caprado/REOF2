void func_005852e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005852e0: addiu $sp, $sp, -0x20
    v1 = 1;                                                     // 0x005852e4: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005852e8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005852ec: sq $s0, 0($sp)
    *(uint16_t*)((a0) + 0xe) = 0;                               // 0x005852f0: sh $zero, 0xe($a0)
    s0 = a0;                                                    // 0x005852f4: move $s0, $a0
    a0 = *(uint8_t*)((a0) + 8);                                 // 0x005852f8: lbu $a0, 8($a0)
    if (a0 != v1) goto label_0x585348;                          // 0x005852fc: bne $a0, $v1, 0x585348
    /* nop */                                                   // 0x00585300: nop 
    v1 = *(uint8_t*)((s0) + 9);                                 // 0x00585304: lbu $v1, 9($s0)
    if (v1 != 0) goto label_0x585348;                           // 0x00585308: bnez $v1, 0x585348
    /* nop */                                                   // 0x0058530c: nop 
    a0 = *(uint8_t*)((s0) + 0xbfc);                             // 0x00585310: lbu $a0, 0xbfc($s0)
    v1 = 2;                                                     // 0x00585314: addiu $v1, $zero, 2
    if (a0 != v1) goto label_0x585348;                          // 0x00585318: bne $a0, $v1, 0x585348
    /* nop */                                                   // 0x0058531c: nop 
    v1 = *(uint8_t*)((s0) + 0xbfd);                             // 0x00585320: lbu $v1, 0xbfd($s0)
    if (v1 != 0) goto label_0x585348;                           // 0x00585324: bnez $v1, 0x585348
    /* nop */                                                   // 0x00585328: nop 
    v1 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x0058532c: lbu $v1, -0x5f20($gp)
    a0 = 0x3c;                                                  // 0x00585330: addiu $a0, $zero, 0x3c
    lo = a0 / v1; hi = a0 % v1;                                 // 0x00585334: div $zero, $a0, $v1
    /* nop */                                                   // 0x00585338: nop 
    /* nop */                                                   // 0x0058533c: nop 
    v1 = lo;                                                    // 0x00585340: mflo $v1
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x00585344: sh $v1, 0xe($s0)
label_0x585348:
    a0 = *(uint8_t*)((s0) + 8);                                 // 0x00585348: lbu $a0, 8($s0)
    v1 = 3;                                                     // 0x0058534c: addiu $v1, $zero, 3
    if (a0 != v1) goto label_0x585388;                          // 0x00585350: bne $a0, $v1, 0x585388
    /* nop */                                                   // 0x00585354: nop 
    v1 = *(uint8_t*)((s0) + 9);                                 // 0x00585358: lbu $v1, 9($s0)
    if (v1 != 0) goto label_0x585388;                           // 0x0058535c: bnez $v1, 0x585388
    a0 = 1;                                                     // 0x00585360: addiu $a0, $zero, 1
    func_001ae5c0();  // 1ae5c0                                 // 0x00585364: jal 0x1ae5c0
    /* nop */                                                   // 0x00585368: nop 
    a0 = v0 & 0xffff;                                           // 0x0058536c: andi $a0, $v0, 0xffff
    v1 = 3;                                                     // 0x00585370: addiu $v1, $zero, 3
    lo = a0 / v1; hi = a0 % v1;                                 // 0x00585374: div $zero, $a0, $v1
    /* nop */                                                   // 0x00585378: nop 
    /* nop */                                                   // 0x0058537c: nop 
    v1 = hi;                                                    // 0x00585380: mfhi $v1
    *(uint8_t*)((s0) + 0xb) = v1;                               // 0x00585384: sb $v1, 0xb($s0)
label_0x585388:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00585388: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0058538c: lq $s0, 0($sp)
    return;                                                     // 0x00585390: jr $ra
    sp = sp + 0x20;                                             // 0x00585394: addiu $sp, $sp, 0x20
}