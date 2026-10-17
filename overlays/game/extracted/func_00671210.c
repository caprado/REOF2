void func_00671210() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00671210: addiu $sp, $sp, -0x10
    v0 = 0x49 << 16;                                            // 0x00671214: lui $v0, 0x49
    *(uint64_t*)(sp) = ra;                                      // 0x00671218: sd $ra, 0($sp)
    at = 0x49 << 16;                                            // 0x0067121c: lui $at, 0x49
    v1 = g_00491291;  // Global at 0x00491291                   // 0x00671220: lbu $v1, 0x1291($at)
    v0 = 0x00491218;  // v0 + 0x1218                            // 0x00671224: addiu $v0, $v0, 0x1218
    a1 = *(uint8_t*)(a0);                                       // 0x00671228: lbu $a1, 0($a0)
    v1 = v1 << 2;                                               // 0x0067122c: sll $v1, $v1, 2
    v1 = v0 + v1;                                               // 0x00671230: addu $v1, $v0, $v1
    a0 = *(uint8_t*)((a0) + 4);                                 // 0x00671234: lbu $a0, 4($a0)
    v0 = *(int32_t*)(v1);                                       // 0x00671238: lw $v0, 0($v1)
    at = ((unsigned)a0 < (unsigned)6) ? 1 : 0;                  // 0x0067123c: sltiu $at, $a0, 6
    v0 = v0 + 1;                                                // 0x00671240: addiu $v0, $v0, 1
    if (at == 0) goto label_0x671320;                           // 0x00671244: beqz $at, 0x671320
    *(uint32_t*)(v1) = v0;                                      // 0x00671248: sw $v0, 0($v1)
    v1 = 0x75 << 16;                                            // 0x0067124c: lui $v1, 0x75
    v0 = a0 << 2;                                               // 0x00671250: sll $v0, $a0, 2
    v1 = 0x00753900;  // v1 + 0x3900                            // 0x00671254: addiu $v1, $v1, 0x3900
    v0 = v0 + v1;                                               // 0x00671258: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x0067125c: lw $v0, 0($v0)
    /* indirect jump via v0 (switch / jump table) */            // 0x00671260: jr $v0
    /* nop */                                                   // 0x00671264: nop 
label_0x671268:
    at = 0x49 << 16;                                            // 0x00671268: lui $at, 0x49
    v0 = a1 & 0xff;                                             // 0x0067126c: andi $v0, $a1, 0xff
    v1 = g_0049135a;  // Global at 0x0049135a                   // 0x00671270: lbu $v1, 0x135a($at)
    if (v1 != v0) goto label_0x671320;                          // 0x00671274: bne $v1, $v0, 0x671320
    v0 = 0;                                                     // 0x00671278: move $v0, $zero
    goto label_0x671330;                                        // 0x0067127c: b 0x671330
    ra = *(int64_t*)(sp);                                       // 0x00671280: ld $ra, 0($sp)
label_0x671284:
    at = 0x49 << 16;                                            // 0x00671284: lui $at, 0x49
    v0 = a1 & 0xff;                                             // 0x00671288: andi $v0, $a1, 0xff
    v1 = g_0049135a;  // Global at 0x0049135a                   // 0x0067128c: lbu $v1, 0x135a($at)
    if (v1 == v0) goto label_0x671320;                          // 0x00671290: beq $v1, $v0, 0x671320
    v0 = 0;                                                     // 0x00671294: move $v0, $zero
    goto label_0x67132c;                                        // 0x00671298: b 0x67132c
    /* nop */                                                   // 0x0067129c: nop 
label_0x6712a0:
    at = 0x49 << 16;                                            // 0x006712a0: lui $at, 0x49
    v0 = a1 & 0xff;                                             // 0x006712a4: andi $v0, $a1, 0xff
    v1 = g_0049135a;  // Global at 0x0049135a                   // 0x006712a8: lbu $v1, 0x135a($at)
    v0 = (v1 < v0) ? 1 : 0;                                     // 0x006712ac: slt $v0, $v1, $v0
    if (v0 != 0) goto label_0x671320;                           // 0x006712b0: bnez $v0, 0x671320
    v0 = 0;                                                     // 0x006712b4: move $v0, $zero
    goto label_0x67132c;                                        // 0x006712b8: b 0x67132c
    /* nop */                                                   // 0x006712bc: nop 
label_0x6712c0:
    at = 0x49 << 16;                                            // 0x006712c0: lui $at, 0x49
    v0 = a1 & 0xff;                                             // 0x006712c4: andi $v0, $a1, 0xff
    v1 = g_0049135a;  // Global at 0x0049135a                   // 0x006712c8: lbu $v1, 0x135a($at)
    at = (v0 < v1) ? 1 : 0;                                     // 0x006712cc: slt $at, $v0, $v1
    if (at != 0) goto label_0x671320;                           // 0x006712d0: bnez $at, 0x671320
    v0 = 0;                                                     // 0x006712d4: move $v0, $zero
    goto label_0x67132c;                                        // 0x006712d8: b 0x67132c
    /* nop */                                                   // 0x006712dc: nop 
label_0x6712e0:
    at = 0x49 << 16;                                            // 0x006712e0: lui $at, 0x49
    v0 = a1 & 0xff;                                             // 0x006712e4: andi $v0, $a1, 0xff
    v1 = g_0049135a;  // Global at 0x0049135a                   // 0x006712e8: lbu $v1, 0x135a($at)
    at = (v0 < v1) ? 1 : 0;                                     // 0x006712ec: slt $at, $v0, $v1
    if (at == 0) goto label_0x671320;                           // 0x006712f0: beqz $at, 0x671320
    v0 = 0;                                                     // 0x006712f4: move $v0, $zero
    goto label_0x67132c;                                        // 0x006712f8: b 0x67132c
    /* nop */                                                   // 0x006712fc: nop 
label_0x671300:
    at = 0x49 << 16;                                            // 0x00671300: lui $at, 0x49
    v0 = a1 & 0xff;                                             // 0x00671304: andi $v0, $a1, 0xff
    v1 = g_0049135a;  // Global at 0x0049135a                   // 0x00671308: lbu $v1, 0x135a($at)
    at = (v1 < v0) ? 1 : 0;                                     // 0x0067130c: slt $at, $v1, $v0
    if (at == 0) goto label_0x671320;                           // 0x00671310: beqz $at, 0x671320
    v0 = 0;                                                     // 0x00671314: move $v0, $zero
    goto label_0x67132c;                                        // 0x00671318: b 0x67132c
    /* nop */                                                   // 0x0067131c: nop 
label_0x671320:
    func_0066be60();  // 66be60                                 // 0x00671320: jal 0x66be60
    /* nop */                                                   // 0x00671324: nop 
    v0 = 2;                                                     // 0x00671328: addiu $v0, $zero, 2
label_0x67132c:
    ra = *(int64_t*)(sp);                                       // 0x0067132c: ld $ra, 0($sp)
label_0x671330:
    return;                                                     // 0x00671330: jr $ra
    sp = sp + 0x10;                                             // 0x00671334: addiu $sp, $sp, 0x10
}