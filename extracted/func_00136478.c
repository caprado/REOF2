void func_00136478() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x00136478: addiu $sp, $sp, -0x80
    *(uint64_t*)((sp) + 0x60) = s0;                             // 0x0013647c: sd $s0, 0x60($sp)
    s0 = a0;                                                    // 0x00136480: move $s0, $a0
    *(uint64_t*)((sp) + 0x68) = s1;                             // 0x00136484: sd $s1, 0x68($sp)
    if (s0 != 0) goto label_0x1364a0;                           // 0x00136488: bnez $s0, 0x1364a0
    *(uint64_t*)((sp) + 0x70) = ra;                             // 0x0013648c: sd $ra, 0x70($sp)
    a0 = 0x22 << 16;                                            // 0x00136490: lui $a0, 0x22
    goto label_0x136514;                                        // 0x00136494: b 0x136514
    a0 = 0x00224760;  // a0 + 0x4760                            // 0x00136498: addiu $a0, $a0, 0x4760
    /* nop */                                                   // 0x0013649c: nop 
label_0x1364a0:
    s1 = sp + 0x30;                                             // 0x001364a0: addiu $s1, $sp, 0x30
    a0 = sp;                                                    // 0x001364a4: move $a0, $sp
    a1 = s1;                                                    // 0x001364a8: move $a1, $s1
    func_00135790();  // 135790                                 // 0x001364ac: jal 0x135790
    a2 = s0;                                                    // 0x001364b0: move $a2, $s0
    v0 = *(int8_t*)((sp) + 0x30);                               // 0x001364b4: lb $v0, 0x30($sp)
    if (v0 != 0) goto label_0x1364d0;                           // 0x001364b8: bnez $v0, 0x1364d0
    a2 = s0;                                                    // 0x001364bc: move $a2, $s0
    a0 = 0x22 << 16;                                            // 0x001364c0: lui $a0, 0x22
    goto label_0x136514;                                        // 0x001364c4: b 0x136514
    a0 = 0x00224760;  // a0 + 0x4760                            // 0x001364c8: addiu $a0, $a0, 0x4760
    /* nop */                                                   // 0x001364cc: nop 
label_0x1364d0:
    a0 = sp;                                                    // 0x001364d0: move $a0, $sp
    func_00135548();  // 135548                                 // 0x001364d4: jal 0x135548
    a1 = s1;                                                    // 0x001364d8: move $a1, $s1
    s0 = v0;                                                    // 0x001364dc: move $s0, $v0
    if (s0 != 0) { v0 = *(int32_t*)((s0) + 0x50); goto label_0x1364f8; }  // 0x001364e0: bnezl $s0, 0x1364f8
    /* (delay slot executed only when the branch above is taken) */  // 0x001364e4: lw $v0, 0x50($s0)
    a0 = 0x22 << 16;                                            // 0x001364e8: lui $a0, 0x22
    func_00134ec0();  // 134ec0                                 // 0x001364ec: jal 0x134ec0
    a0 = 0x002247b0;  // a0 + 0x47b0                            // 0x001364f0: addiu $a0, $a0, 0x47b0
    v0 = *(int32_t*)((s0) + 0x50);                              // 0x001364f4: lw $v0, 0x50($s0)
label_0x1364f8:
    if (v0 == 0) { a0 = 0x22 << 16; goto label_0x136510; }      // 0x001364f8: beqzl $v0, 0x136510
    /* (delay slot executed only when the branch above is taken) */  // 0x001364fc: lui $a0, 0x22
    /* call function at address in v0 */                        // 0x00136500: jalr $v0
    a0 = s1;                                                    // 0x00136504: move $a0, $s1
    goto label_0x136524;                                        // 0x00136508: b 0x136524
    s0 = *(int64_t*)((sp) + 0x60);                              // 0x0013650c: ld $s0, 0x60($sp)
label_0x136510:
    a0 = 0x002247d0;  // a0 + 0x47d0                            // 0x00136510: addiu $a0, $a0, 0x47d0
label_0x136514:
    func_00134ec0();  // 134ec0                                 // 0x00136514: jal 0x134ec0
    /* nop */                                                   // 0x00136518: nop 
    v0 = -1;                                                    // 0x0013651c: addiu $v0, $zero, -1
    s0 = *(int64_t*)((sp) + 0x60);                              // 0x00136520: ld $s0, 0x60($sp)
label_0x136524:
    s1 = *(int64_t*)((sp) + 0x68);                              // 0x00136524: ld $s1, 0x68($sp)
    ra = *(int64_t*)((sp) + 0x70);                              // 0x00136528: ld $ra, 0x70($sp)
    return;                                                     // 0x0013652c: jr $ra
    sp = sp + 0x80;                                             // 0x00136530: addiu $sp, $sp, 0x80
}