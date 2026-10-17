void func_00599120() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00599120: addiu $sp, $sp, -0x30
    v1 = 2;                                                     // 0x00599124: addiu $v1, $zero, 2
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00599128: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0059912c: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00599130: sq $s0, 0($sp)
    s1 = *(int32_t*)((a0) + 0x40);                              // 0x00599134: lw $s1, 0x40($a0)
    s0 = *(int32_t*)((a0) + 0x34);                              // 0x00599138: lw $s0, 0x34($a0)
    a0 = *(uint8_t*)((s0) + 2);                                 // 0x0059913c: lbu $a0, 2($s0)
    if (a0 == v1) goto label_0x5991e0;                          // 0x00599140: beq $a0, $v1, 0x5991e0
    v1 = 1;                                                     // 0x00599144: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x5991e0;                          // 0x00599148: beq $a0, $v1, 0x5991e0
    /* nop */                                                   // 0x0059914c: nop 
    if (a0 == 0) goto label_0x599160;                           // 0x00599150: beqz $a0, 0x599160
    /* nop */                                                   // 0x00599154: nop 
    goto label_0x5991e4;                                        // 0x00599158: b 0x5991e4
    a1 = *(int32_t*)((s1) + 0x40);                              // 0x0059915c: lw $a1, 0x40($s1)
label_0x599160:
    func_001afb80();  // 1afb80                                 // 0x00599160: jal 0x1afb80
    a0 = s0;                                                    // 0x00599164: move $a0, $s0
    if (v0 == 0) goto label_0x5991bc;                           // 0x00599168: beqz $v0, 0x5991bc
    /* nop */                                                   // 0x0059916c: nop 
    a0 = *(int32_t*)((s1) + 0x40);                              // 0x00599170: lw $a0, 0x40($s1)
    at = 0x31 << 16;                                            // 0x00599174: lui $at, 0x31
    a2 = 1;                                                     // 0x00599178: addiu $a2, $zero, 1
    v1 = 0x49 << 16;                                            // 0x0059917c: lui $v1, 0x49
    a1 = g_003137bc;  // Global at 0x003137bc                   // 0x00599180: lhu $a1, 0x37bc($at)
    v1 = 0x00490212;  // v1 + 0x212                             // 0x00599184: addiu $v1, $v1, 0x212
    v0 = 2 << 16;                                               // 0x00599188: lui $v0, 2
    a0 = a2 << a0;                                              // 0x0059918c: sllv $a0, $a2, $a0
    a2 = a0 & 0xffff;                                           // 0x00599190: andi $a2, $a0, 0xffff
    a0 = a1 << 1;                                               // 0x00599194: sll $a0, $a1, 1
    a0 = a0 + a1;                                               // 0x00599198: addu $a0, $a0, $a1
    a0 = a0 << 2;                                               // 0x0059919c: sll $a0, $a0, 2
    a0 = v1 + a0;                                               // 0x005991a0: addu $a0, $v1, $a0
    v1 = *(uint16_t*)(a0);                                      // 0x005991a4: lhu $v1, 0($a0)
    v1 = v1 | a2;                                               // 0x005991a8: or $v1, $v1, $a2
    *(uint16_t*)(a0) = v1;                                      // 0x005991ac: sh $v1, 0($a0)
    v1 = *(int32_t*)((s0) + 0xbbc);                             // 0x005991b0: lw $v1, 0xbbc($s0)
    v0 = v1 | v0;                                               // 0x005991b4: or $v0, $v1, $v0
    *(uint32_t*)((s0) + 0xbbc) = v0;                            // 0x005991b8: sw $v0, 0xbbc($s0)
label_0x5991bc:
    func_001afb10();  // 1afb10                                 // 0x005991bc: jal 0x1afb10
    /* nop */                                                   // 0x005991c0: nop 
    v1 = 1;                                                     // 0x005991c4: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x5991e0;                          // 0x005991c8: bne $v0, $v1, 0x5991e0
    /* nop */                                                   // 0x005991cc: nop 
    a0 = *(int32_t*)((s0) + 0xbbc);                             // 0x005991d0: lw $a0, 0xbbc($s0)
    v1 = 2 << 16;                                               // 0x005991d4: lui $v1, 2
    v1 = a0 | v1;                                               // 0x005991d8: or $v1, $a0, $v1
    *(uint32_t*)((s0) + 0xbbc) = v1;                            // 0x005991dc: sw $v1, 0xbbc($s0)
label_0x5991e0:
    a1 = *(int32_t*)((s1) + 0x40);                              // 0x005991e0: lw $a1, 0x40($s1)
label_0x5991e4:
    v1 = 0x48 << 16;                                            // 0x005991e4: lui $v1, 0x48
    v1 = 0x00479722;  // v1 + -0x68de                           // 0x005991e8: addiu $v1, $v1, -0x68de
    a2 = 1;                                                     // 0x005991ec: addiu $a2, $zero, 1
    a0 = a1 << 1;                                               // 0x005991f0: sll $a0, $a1, 1
    a0 = a0 + a1;                                               // 0x005991f4: addu $a0, $a0, $a1
    a0 = a0 << 5;                                               // 0x005991f8: sll $a0, $a0, 5
    v1 = v1 + a0;                                               // 0x005991fc: addu $v1, $v1, $a0
    *(uint8_t*)(v1) = a2;                                       // 0x00599200: sb $a2, 0($v1)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00599204: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00599208: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0059920c: lq $s0, 0($sp)
    return;                                                     // 0x00599210: jr $ra
    sp = sp + 0x30;                                             // 0x00599214: addiu $sp, $sp, 0x30
}