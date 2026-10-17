void func_00552090() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x140;                                           // 0x00552090: addiu $sp, $sp, -0x140
    v1 = (int64_t)a3 << 0x38;                                   // 0x00552094: dsll32 $v1, $a3, 0x18
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x00552098: sd $ra, 0x60($sp)
    v1 = (int64_t)v1 >> 0x38;                                   // 0x0055209c: dsra32 $v1, $v1, 0x18
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x005520a0: sq $s5, 0x50($sp)
    v0 = v1 & 0xf;                                              // 0x005520a4: andi $v0, $v1, 0xf
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x005520a8: sq $s4, 0x40($sp)
    s5 = a0;                                                    // 0x005520ac: move $s5, $a0
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x005520b0: sq $s3, 0x30($sp)
    s4 = a1;                                                    // 0x005520b4: move $s4, $a1
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005520b8: sq $s2, 0x20($sp)
    s3 = 3;                                                     // 0x005520bc: addiu $s3, $zero, 3
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005520c0: sq $s1, 0x10($sp)
    s2 = 0;                                                     // 0x005520c4: move $s2, $zero
    if (v1 >= 0) goto label_0x5520dc;                           // 0x005520c8: bgez $v1, 0x5520dc
    *(vec128_t*)(sp) = s0;                                      // 0x005520cc: sq $s0, 0($sp)
    if (v0 == 0) goto label_0x5520dc;                           // 0x005520d0: beqz $v0, 0x5520dc
    /* nop */                                                   // 0x005520d4: nop 
    v0 = v0 + -0x10;                                            // 0x005520d8: addiu $v0, $v0, -0x10
label_0x5520dc:
    v0 = v0 << 1;                                               // 0x005520dc: sll $v0, $v0, 1
    s0 = (int64_t)a2 << 0x38;                                   // 0x005520e0: dsll32 $s0, $a2, 0x18
    v0 = v0 + sp;                                               // 0x005520e4: addu $v0, $v0, $sp
    s0 = (int64_t)s0 >> 0x38;                                   // 0x005520e8: dsra32 $s0, $s0, 0x18
    goto label_0x552170;                                        // 0x005520ec: b 0x552170
    s1 = v0 + 0xac;                                             // 0x005520f0: addiu $s1, $v0, 0xac
label_0x5520f4:
    a1 = 0;                                                     // 0x005520f4: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x005520f8: jal 0x107c70
    a2 = 0xd0;                                                  // 0x005520fc: addiu $a2, $zero, 0xd0
    a0 = sp + 0x70;                                             // 0x00552100: addiu $a0, $sp, 0x70
    a1 = s5 + 0x29c;                                            // 0x00552104: addiu $a1, $s5, 0x29c
    func_00107ab8();  // 107ab8                                 // 0x00552108: jal 0x107ab8
    a2 = 0xd0;                                                  // 0x0055210c: addiu $a2, $zero, 0xd0
    a1 = 0;                                                     // 0x00552110: move $a1, $zero
    a0 = 0;                                                     // 0x00552114: move $a0, $zero
    v1 = *(uint16_t*)(s1);                                      // 0x00552118: lhu $v1, 0($s1)
    v0 = s4 + a0;                                               // 0x0055211c: addu $v0, $s4, $a0
label_0x552120:
    v0 = *(int8_t*)((v0) + 0x258);                              // 0x00552120: lb $v0, 0x258($v0)
    at = (v1 < v0) ? 1 : 0;                                     // 0x00552124: slt $at, $v1, $v0
    if (at != 0) goto label_0x552138;                           // 0x00552128: bnez $at, 0x552138
    v0 = a0 + 1;                                                // 0x0055212c: addiu $v0, $a0, 1
    a1 = (int64_t)v0 << 0x38;                                   // 0x00552130: dsll32 $a1, $v0, 0x18
    a1 = (int64_t)a1 >> 0x38;                                   // 0x00552134: dsra32 $a1, $a1, 0x18
label_0x552138:
    a0 = a0 + 1;                                                // 0x00552138: addiu $a0, $a0, 1
    v0 = (a0 < 3) ? 1 : 0;                                      // 0x0055213c: slti $v0, $a0, 3
    if (v0 != 0) goto label_0x552120;                           // 0x00552140: bnez $v0, 0x552120
    v0 = s4 + a0;                                               // 0x00552144: addu $v0, $s4, $a0
    v0 = (int64_t)a1 << 0x38;                                   // 0x00552148: dsll32 $v0, $a1, 0x18
    v1 = (int64_t)s3 << 0x38;                                   // 0x0055214c: dsll32 $v1, $s3, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x00552150: dsra32 $v0, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x00552154: dsra32 $v1, $v1, 0x18
    at = (v0 < v1) ? 1 : 0;                                     // 0x00552158: slt $at, $v0, $v1
    if (at == 0) goto label_0x552168;                           // 0x0055215c: beqz $at, 0x552168
    /* nop */                                                   // 0x00552160: nop 
    s3 = v0;                                                    // 0x00552164: move $s3, $v0
label_0x552168:
    s5 = s5 + 0x3a8;                                            // 0x00552168: addiu $s5, $s5, 0x3a8
    s2 = s2 + 1;                                                // 0x0055216c: addiu $s2, $s2, 1
label_0x552170:
    v0 = (s2 < s0) ? 1 : 0;                                     // 0x00552170: slt $v0, $s2, $s0
    if (v0 != 0) goto label_0x5520f4;                           // 0x00552174: bnez $v0, 0x5520f4
    a0 = sp + 0x70;                                             // 0x00552178: addiu $a0, $sp, 0x70
    v0 = s3;                                                    // 0x0055217c: move $v0, $s3
    ra = *(int64_t*)((sp) + 0x60);                              // 0x00552180: ld $ra, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x00552184: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x00552188: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x0055218c: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00552190: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00552194: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00552198: lq $s0, 0($sp)
    return;                                                     // 0x0055219c: jr $ra
    sp = sp + 0x140;                                            // 0x005521a0: addiu $sp, $sp, 0x140
}