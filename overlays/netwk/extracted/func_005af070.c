void func_005af070() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005af070: addiu $sp, $sp, -0x20
    at = 0x63 << 16;                                            // 0x005af074: lui $at, 0x63
    *(uint64_t*)(sp) = ra;                                      // 0x005af078: sd $ra, 0($sp)
    v1 = 6;                                                     // 0x005af07c: addiu $v1, $zero, 6
    *(uint64_t*)((sp) + 0x18) = a0;                             // 0x005af080: sd $a0, 0x18($sp)
    a0 = g_0062ddf0;  // Global at 0x0062ddf0                   // 0x005af084: lb $a0, -0x2210($at)
    if (a0 == v1) goto label_0x5af0e8;                          // 0x005af088: beq $a0, $v1, 0x5af0e8
    /* nop */                                                   // 0x005af08c: nop 
    func_00544be0();  // 544be0                                 // 0x005af090: jal 0x544be0
    a0 = 2;                                                     // 0x005af094: addiu $a0, $zero, 2
    v1 = *(int8_t*)((sp) + 0x18);                               // 0x005af098: lb $v1, 0x18($sp)
    if (v1 != 0) goto label_0x5af0d0;                           // 0x005af09c: bnez $v1, 0x5af0d0
    a1 = v0 + -1;                                               // 0x005af0a0: addiu $a1, $v0, -1
    v0 = 0x15c;                                                 // 0x005af0a4: addiu $v0, $zero, 0x15c
    a0 = a1 + 1;                                                // 0x005af0a8: addiu $a0, $a1, 1
    v1 = lo = (uint64_t)a1 * v0; hi = high32;                   // 0x005af0ac: mult $v1, $a1, $v0
    a0 = a0 & 0xffff;                                           // 0x005af0b0: andi $a0, $a0, 0xffff
    v0 = 0x63 << 16;                                            // 0x005af0b4: lui $v0, 0x63
    v0 = 0x00628da0;  // v0 + -0x7260                           // 0x005af0b8: addiu $v0, $v0, -0x7260
    v0 = v0 + v1;                                               // 0x005af0bc: addu $v0, $v0, $v1
    func_0055a630();  // 55a630                                 // 0x005af0c0: jal 0x55a630
    a1 = v0 + 0x18;                                             // 0x005af0c4: addiu $a1, $v0, 0x18
    goto label_0x5af0ec;                                        // 0x005af0c8: b 0x5af0ec
    ra = *(int64_t*)(sp);                                       // 0x005af0cc: ld $ra, 0($sp)
label_0x5af0d0:
    a0 = 0x15c;                                                 // 0x005af0d0: addiu $a0, $zero, 0x15c
    v1 = 0x63 << 16;                                            // 0x005af0d4: lui $v1, 0x63
    a0 = lo = (uint64_t)a1 * a0; hi = high32;                   // 0x005af0d8: mult $a0, $a1, $a0
    v1 = 0x00628db8;  // v1 + -0x7248                           // 0x005af0dc: addiu $v1, $v1, -0x7248
    v1 = v1 + a0;                                               // 0x005af0e0: addu $v1, $v1, $a0
    *(uint8_t*)(v1) = 0;                                        // 0x005af0e4: sb $zero, 0($v1)
label_0x5af0e8:
    ra = *(int64_t*)(sp);                                       // 0x005af0e8: ld $ra, 0($sp)
label_0x5af0ec:
    return;                                                     // 0x005af0ec: jr $ra
    sp = sp + 0x20;                                             // 0x005af0f0: addiu $sp, $sp, 0x20
}