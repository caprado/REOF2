void func_00555240() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = a0 & 0xff;                                             // 0x00555240: andi $v1, $a0, 0xff
    sp = sp + -0x10;                                            // 0x00555244: addiu $sp, $sp, -0x10
    at = (v1 < 6) ? 1 : 0;                                      // 0x00555248: slti $at, $v1, 6
    if (at == 0) goto label_0x555264;                           // 0x0055524c: beqz $at, 0x555264
    *(uint64_t*)(sp) = ra;                                      // 0x00555250: sd $ra, 0($sp)
    func_00555080();  // 555080                                 // 0x00555254: jal 0x555080
    /* nop */                                                   // 0x00555258: nop 
    goto label_0x555344;                                        // 0x0055525c: b 0x555344
    ra = *(int64_t*)(sp);                                       // 0x00555260: ld $ra, 0($sp)
label_0x555264:
    if (a2 != 0) goto label_0x555278;                           // 0x00555264: bnez $a2, 0x555278
    /* nop */                                                   // 0x00555268: nop 
    v0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x0055526c: lw $v0, -0x5ddc($gp)
    goto label_0x55527c;                                        // 0x00555270: b 0x55527c
    v0 = *(uint8_t*)((v0) + 0x22);                              // 0x00555274: lbu $v0, 0x22($v0)
label_0x555278:
    v0 = *(uint8_t*)(a2);                                       // 0x00555278: lbu $v0, 0($a2)
label_0x55527c:
    a0 = v0 & 0xff;                                             // 0x0055527c: andi $a0, $v0, 0xff
    v0 = 9;                                                     // 0x00555280: addiu $v0, $zero, 9
    if (v1 == v0) goto label_0x555308;                          // 0x00555284: beq $v1, $v0, 0x555308
    /* nop */                                                   // 0x00555288: nop 
    v0 = 8;                                                     // 0x0055528c: addiu $v0, $zero, 8
    if (v1 == v0) goto label_0x5552d4;                          // 0x00555290: beq $v1, $v0, 0x5552d4
    v0 = 7;                                                     // 0x00555294: addiu $v0, $zero, 7
    if (v1 == v0) goto label_0x5552b4;                          // 0x00555298: beq $v1, $v0, 0x5552b4
    /* nop */                                                   // 0x0055529c: nop 
    v0 = 6;                                                     // 0x005552a0: addiu $v0, $zero, 6
    if (v1 == v0) goto label_0x5552b4;                          // 0x005552a4: beq $v1, $v0, 0x5552b4
    /* nop */                                                   // 0x005552a8: nop 
    goto label_0x555340;                                        // 0x005552ac: b 0x555340
    v0 = 1;                                                     // 0x005552b0: addiu $v0, $zero, 1
label_0x5552b4:
    func_00553ab0();  // 553ab0                                 // 0x005552b4: jal 0x553ab0
    /* nop */                                                   // 0x005552b8: nop 
    v0 = (int64_t)v0 << 0x38;                                   // 0x005552bc: dsll32 $v0, $v0, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x005552c0: dsra32 $v0, $v0, 0x18
    if (v0 < 0) goto label_0x55533c;                            // 0x005552c4: bltz $v0, 0x55533c
    /* nop */                                                   // 0x005552c8: nop 
    goto label_0x555340;                                        // 0x005552cc: b 0x555340
    v0 = 0;                                                     // 0x005552d0: move $v0, $zero
label_0x5552d4:
    func_00555370();  // 555370                                 // 0x005552d4: jal 0x555370
    /* nop */                                                   // 0x005552d8: nop 
    v0 = (int64_t)v0 << 0x38;                                   // 0x005552dc: dsll32 $v0, $v0, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x005552e0: dsra32 $v0, $v0, 0x18
    if (v0 < 0) goto label_0x55533c;                            // 0x005552e4: bltz $v0, 0x55533c
    /* nop */                                                   // 0x005552e8: nop 
    v0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005552ec: lw $v0, -0x5ddc($gp)
    v0 = *(uint8_t*)((v0) + 0x22);                              // 0x005552f0: lbu $v0, 0x22($v0)
    v0 = v0 & 8;                                                // 0x005552f4: andi $v0, $v0, 8
    if (v0 != 0) goto label_0x55533c;                           // 0x005552f8: bnez $v0, 0x55533c
    v0 = 0;                                                     // 0x005552fc: move $v0, $zero
    goto label_0x555340;                                        // 0x00555300: b 0x555340
    /* nop */                                                   // 0x00555304: nop 
label_0x555308:
    func_00555370();  // 555370                                 // 0x00555308: jal 0x555370
    /* nop */                                                   // 0x0055530c: nop 
    v0 = (int64_t)v0 << 0x38;                                   // 0x00555310: dsll32 $v0, $v0, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x00555314: dsra32 $v0, $v0, 0x18
    if (v0 < 0) goto label_0x55533c;                            // 0x00555318: bltz $v0, 0x55533c
    /* nop */                                                   // 0x0055531c: nop 
    v0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x00555320: lw $v0, -0x5ddc($gp)
    v0 = *(uint8_t*)((v0) + 0x22);                              // 0x00555324: lbu $v0, 0x22($v0)
    v0 = v0 & 8;                                                // 0x00555328: andi $v0, $v0, 8
    if (v0 == 0) goto label_0x55533c;                           // 0x0055532c: beqz $v0, 0x55533c
    v0 = 0;                                                     // 0x00555330: move $v0, $zero
    goto label_0x555340;                                        // 0x00555334: b 0x555340
    /* nop */                                                   // 0x00555338: nop 
label_0x55533c:
    v0 = 1;                                                     // 0x0055533c: addiu $v0, $zero, 1
label_0x555340:
    ra = *(int64_t*)(sp);                                       // 0x00555340: ld $ra, 0($sp)
label_0x555344:
    return;                                                     // 0x00555344: jr $ra
    sp = sp + 0x10;                                             // 0x00555348: addiu $sp, $sp, 0x10
}