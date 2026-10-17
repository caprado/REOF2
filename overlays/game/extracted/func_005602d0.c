void func_005602d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005602d0: addiu $sp, $sp, -0x10
    at = 0x31 << 16;                                            // 0x005602d4: lui $at, 0x31
    *(uint64_t*)(sp) = ra;                                      // 0x005602d8: sd $ra, 0($sp)
    v1 = 0x28;                                                  // 0x005602dc: addiu $v1, $zero, 0x28
    t0 = g_003137ba;  // Global at 0x003137ba                   // 0x005602e0: lhu $t0, 0x37ba($at)
    if (t0 == v1) goto label_0x56035c;                          // 0x005602e4: beq $t0, $v1, 0x56035c
    v0 = 0;                                                     // 0x005602e8: move $v0, $zero
    v1 = 0x1a;                                                  // 0x005602ec: addiu $v1, $zero, 0x1a
    if (t0 == v1) goto label_0x56034c;                          // 0x005602f0: beq $t0, $v1, 0x56034c
    v1 = 0xf;                                                   // 0x005602f4: addiu $v1, $zero, 0xf
    if (t0 == v1) goto label_0x56033c;                          // 0x005602f8: beq $t0, $v1, 0x56033c
    /* nop */                                                   // 0x005602fc: nop 
    v1 = 0xa;                                                   // 0x00560300: addiu $v1, $zero, 0xa
    if (t0 == v1) goto label_0x56032c;                          // 0x00560304: beq $t0, $v1, 0x56032c
    v1 = 6;                                                     // 0x00560308: addiu $v1, $zero, 6
    if (t0 == v1) goto label_0x56031c;                          // 0x0056030c: beq $t0, $v1, 0x56031c
    /* nop */                                                   // 0x00560310: nop 
    goto label_0x560368;                                        // 0x00560314: b 0x560368
    ra = *(int64_t*)(sp);                                       // 0x00560318: ld $ra, 0($sp)
label_0x56031c:
    func_00545410();  // 545410                                 // 0x0056031c: jal 0x545410
    /* nop */                                                   // 0x00560320: nop 
    goto label_0x560364;                                        // 0x00560324: b 0x560364
    /* nop */                                                   // 0x00560328: nop 
label_0x56032c:
    func_0070ad40();  // 70ad40                                 // 0x0056032c: jal 0x70ad40
    /* nop */                                                   // 0x00560330: nop 
    goto label_0x560364;                                        // 0x00560334: b 0x560364
    /* nop */                                                   // 0x00560338: nop 
label_0x56033c:
    func_0070add0();  // 70add0                                 // 0x0056033c: jal 0x70add0
    /* nop */                                                   // 0x00560340: nop 
    goto label_0x560364;                                        // 0x00560344: b 0x560364
    /* nop */                                                   // 0x00560348: nop 
label_0x56034c:
    func_005454a0();  // 5454a0                                 // 0x0056034c: jal 0x5454a0
    /* nop */                                                   // 0x00560350: nop 
    goto label_0x560364;                                        // 0x00560354: b 0x560364
    /* nop */                                                   // 0x00560358: nop 
label_0x56035c:
    func_006f2740();  // 6f2740                                 // 0x0056035c: jal 0x6f2740
    /* nop */                                                   // 0x00560360: nop 
label_0x560364:
    ra = *(int64_t*)(sp);                                       // 0x00560364: ld $ra, 0($sp)
label_0x560368:
    return;                                                     // 0x00560368: jr $ra
    sp = sp + 0x10;                                             // 0x0056036c: addiu $sp, $sp, 0x10
}