void func_00582360() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00582360: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00582364: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00582368: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 8);                                 // 0x0058236c: lbu $a1, 8($a0)
    s0 = a0;                                                    // 0x00582370: move $s0, $a0
    a0 = 1;                                                     // 0x00582374: addiu $a0, $zero, 1
    if (a1 != a0) goto label_0x5823f0;                          // 0x00582378: bne $a1, $a0, 0x5823f0
    v1 = 3;                                                     // 0x0058237c: addiu $v1, $zero, 3
    a1 = *(uint8_t*)((s0) + 9);                                 // 0x00582380: lbu $a1, 9($s0)
    v1 = 2;                                                     // 0x00582384: addiu $v1, $zero, 2
    if (a1 == v1) goto label_0x5823d8;                          // 0x00582388: beq $a1, $v1, 0x5823d8
    v1 = 6;                                                     // 0x0058238c: addiu $v1, $zero, 6
    if (a1 == v1) goto label_0x5823c0;                          // 0x00582390: beq $a1, $v1, 0x5823c0
    /* nop */                                                   // 0x00582394: nop 
    if (a1 == 0) goto label_0x5823a8;                           // 0x00582398: beqz $a1, 0x5823a8
    /* nop */                                                   // 0x0058239c: nop 
    goto label_0x58241c;                                        // 0x005823a0: b 0x58241c
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005823a4: ld $ra, 0x10($sp)
label_0x5823a8:
    func_001ae5c0();  // 1ae5c0                                 // 0x005823a8: jal 0x1ae5c0
    /* nop */                                                   // 0x005823ac: nop 
    v1 = v0 & 0xffff;                                           // 0x005823b0: andi $v1, $v0, 0xffff
    v1 = v1 & 1;                                                // 0x005823b4: andi $v1, $v1, 1
    goto label_0x582418;                                        // 0x005823b8: b 0x582418
    *(uint8_t*)((s0) + 0xb) = v1;                               // 0x005823bc: sb $v1, 0xb($s0)
label_0x5823c0:
    func_001ae5c0();  // 1ae5c0                                 // 0x005823c0: jal 0x1ae5c0
    /* nop */                                                   // 0x005823c4: nop 
    v1 = v0 & 0xffff;                                           // 0x005823c8: andi $v1, $v0, 0xffff
    v1 = v1 & 1;                                                // 0x005823cc: andi $v1, $v1, 1
    goto label_0x582418;                                        // 0x005823d0: b 0x582418
    *(uint8_t*)((s0) + 0xb) = v1;                               // 0x005823d4: sb $v1, 0xb($s0)
label_0x5823d8:
    func_001ae5c0();  // 1ae5c0                                 // 0x005823d8: jal 0x1ae5c0
    /* nop */                                                   // 0x005823dc: nop 
    v1 = v0 & 0xffff;                                           // 0x005823e0: andi $v1, $v0, 0xffff
    v1 = v1 & 1;                                                // 0x005823e4: andi $v1, $v1, 1
    goto label_0x582418;                                        // 0x005823e8: b 0x582418
    *(uint8_t*)((s0) + 0xb) = v1;                               // 0x005823ec: sb $v1, 0xb($s0)
label_0x5823f0:
    if (a1 != v1) goto label_0x582418;                          // 0x005823f0: bne $a1, $v1, 0x582418
    /* nop */                                                   // 0x005823f4: nop 
    v1 = *(uint8_t*)((s0) + 9);                                 // 0x005823f8: lbu $v1, 9($s0)
    if (v1 != 0) goto label_0x582418;                           // 0x005823fc: bnez $v1, 0x582418
    /* nop */                                                   // 0x00582400: nop 
    func_001ae5c0();  // 1ae5c0                                 // 0x00582404: jal 0x1ae5c0
    /* nop */                                                   // 0x00582408: nop 
    v1 = v0 & 0xffff;                                           // 0x0058240c: andi $v1, $v0, 0xffff
    v1 = v1 & 1;                                                // 0x00582410: andi $v1, $v1, 1
    *(uint8_t*)((s0) + 0xb) = v1;                               // 0x00582414: sb $v1, 0xb($s0)
label_0x582418:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00582418: ld $ra, 0x10($sp)
label_0x58241c:
    s0 = *(vec128_t*)(sp);                                      // 0x0058241c: lq $s0, 0($sp)
    return;                                                     // 0x00582420: jr $ra
    sp = sp + 0x20;                                             // 0x00582424: addiu $sp, $sp, 0x20
}