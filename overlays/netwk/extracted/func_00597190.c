void func_00597190() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x00597190: addiu $sp, $sp, -0x80
    *(uint64_t*)((sp) + 0x70) = ra;                             // 0x00597194: sd $ra, 0x70($sp)
    *(vec128_t*)((sp) + 0x60) = s6;                             // 0x00597198: sq $s6, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x0059719c: sq $s5, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x005971a0: sq $s4, 0x40($sp)
    s5 = a0;                                                    // 0x005971a4: move $s5, $a0
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x005971a8: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005971ac: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005971b0: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005971b4: sq $s0, 0($sp)
    s0 = (int64_t)a1 << 0x30;                                   // 0x005971b8: dsll32 $s0, $a1, 0x10
    s0 = (int64_t)s0 >> 0x30;                                   // 0x005971bc: dsra32 $s0, $s0, 0x10
    at = (s0 < 3) ? 1 : 0;                                      // 0x005971c0: slti $at, $s0, 3
    if (at == 0) goto label_0x5971ec;                           // 0x005971c4: beqz $at, 0x5971ec
    s4 = a2;                                                    // 0x005971c8: move $s4, $a2
    func_00598c10();  // 598c10                                 // 0x005971cc: jal 0x598c10
    /* nop */                                                   // 0x005971d0: nop 
    if (v0 == 0) goto label_0x5971f0;                           // 0x005971d4: beqz $v0, 0x5971f0
    a0 = s5;                                                    // 0x005971d8: move $a0, $s5
    v1 = -1;                                                    // 0x005971dc: addiu $v1, $zero, -1
    v0 = 0;                                                     // 0x005971e0: move $v0, $zero
    goto label_0x5972d0;                                        // 0x005971e4: b 0x5972d0
    *(uint16_t*)((s4) + 2) = v1;                                // 0x005971e8: sh $v1, 2($s4)
label_0x5971ec:
    a0 = s5;                                                    // 0x005971ec: move $a0, $s5
label_0x5971f0:
    func_00598d40();  // 598d40                                 // 0x005971f0: jal 0x598d40
    /* nop */                                                   // 0x005971f4: nop 
    s3 = v0;                                                    // 0x005971f8: move $s3, $v0
    func_00599020();  // 599020                                 // 0x005971fc: jal 0x599020
    a0 = s3;                                                    // 0x00597200: move $a0, $s3
    s2 = v0;                                                    // 0x00597204: move $s2, $v0
    goto label_0x597278;                                        // 0x00597208: b 0x597278
    s1 = v0;                                                    // 0x0059720c: move $s1, $v0
label_0x597210:
    v0 = *(uint8_t*)((s1) + 2);                                 // 0x00597210: lbu $v0, 2($s1)
    a0 = s1 + 3;                                                // 0x00597214: addiu $a0, $s1, 3
    a1 = s5;                                                    // 0x00597218: move $a1, $s5
    s6 = (int64_t)v0 << 0x30;                                   // 0x0059721c: dsll32 $s6, $v0, 0x10
    s6 = (int64_t)s6 >> 0x30;                                   // 0x00597220: dsra32 $s6, $s6, 0x10
    func_005987a0();  // 5987a0                                 // 0x00597224: jal 0x5987a0
    a2 = s6;                                                    // 0x00597228: move $a2, $s6
    if (v0 != 0) goto label_0x59724c;                           // 0x0059722c: bnez $v0, 0x59724c
    /* nop */                                                   // 0x00597230: nop 
    v0 = (int64_t)s6 << 0x30;                                   // 0x00597234: dsll32 $v0, $s6, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x00597238: dsra32 $v0, $v0, 0x10
    if (v0 != s0) goto label_0x597260;                          // 0x0059723c: bne $v0, $s0, 0x597260
    /* nop */                                                   // 0x00597240: nop 
    goto label_0x597298;                                        // 0x00597244: b 0x597298
    v1 = *(uint8_t*)((s1) + 1);                                 // 0x00597248: lbu $v1, 1($s1)
label_0x59724c:
    if (v0 <= 0) goto label_0x597260;                           // 0x0059724c: blez $v0, 0x597260
    v1 = -1;                                                    // 0x00597250: addiu $v1, $zero, -1
    v0 = 0;                                                     // 0x00597254: move $v0, $zero
    goto label_0x5972d0;                                        // 0x00597258: b 0x5972d0
    *(uint16_t*)((s4) + 2) = v1;                                // 0x0059725c: sh $v1, 2($s4)
label_0x597260:
    v1 = *(uint8_t*)((s1) + 1);                                 // 0x00597260: lbu $v1, 1($s1)
    v0 = *(uint8_t*)(s1);                                       // 0x00597264: lbu $v0, 0($s1)
    v1 = v1 << 8;                                               // 0x00597268: sll $v1, $v1, 8
    v0 = v0 + v1;                                               // 0x0059726c: addu $v0, $v0, $v1
    v0 = v0 & 0xffff;                                           // 0x00597270: andi $v0, $v0, 0xffff
    s1 = s1 + v0;                                               // 0x00597274: addu $s1, $s1, $v0
label_0x597278:
    v1 = *(uint8_t*)((s1) + 1);                                 // 0x00597278: lbu $v1, 1($s1)
    v0 = *(uint8_t*)(s1);                                       // 0x0059727c: lbu $v0, 0($s1)
    v1 = v1 << 8;                                               // 0x00597280: sll $v1, $v1, 8
    v0 = v0 + v1;                                               // 0x00597284: addu $v0, $v0, $v1
    v0 = v0 & 0xffff;                                           // 0x00597288: andi $v0, $v0, 0xffff
    if (v0 != 0) goto label_0x597210;                           // 0x0059728c: bnez $v0, 0x597210
    /* nop */                                                   // 0x00597290: nop 
    v1 = *(uint8_t*)((s1) + 1);                                 // 0x00597294: lbu $v1, 1($s1)
label_0x597298:
    v0 = *(uint8_t*)(s1);                                       // 0x00597298: lbu $v0, 0($s1)
    v1 = v1 << 8;                                               // 0x0059729c: sll $v1, $v1, 8
    v0 = v0 + v1;                                               // 0x005972a0: addu $v0, $v0, $v1
    v0 = v0 & 0xffff;                                           // 0x005972a4: andi $v0, $v0, 0xffff
    if (v0 != 0) goto label_0x5972bc;                           // 0x005972a8: bnez $v0, 0x5972bc
    v1 = -1;                                                    // 0x005972ac: addiu $v1, $zero, -1
    v0 = 0;                                                     // 0x005972b0: move $v0, $zero
    goto label_0x5972d0;                                        // 0x005972b4: b 0x5972d0
    *(uint16_t*)((s4) + 2) = v1;                                // 0x005972b8: sh $v1, 2($s4)
label_0x5972bc:
    *(uint16_t*)(s4) = s3;                                      // 0x005972bc: sh $s3, 0($s4)
    v0 = s1 - s2;                                               // 0x005972c0: subu $v0, $s1, $s2
    *(uint16_t*)((s4) + 2) = v0;                                // 0x005972c4: sh $v0, 2($s4)
    v0 = 1;                                                     // 0x005972c8: addiu $v0, $zero, 1
    *(uint32_t*)((s4) + 0xc) = s1;                              // 0x005972cc: sw $s1, 0xc($s4)
label_0x5972d0:
    ra = *(int64_t*)((sp) + 0x70);                              // 0x005972d0: ld $ra, 0x70($sp)
    s6 = *(vec128_t*)((sp) + 0x60);                             // 0x005972d4: lq $s6, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x005972d8: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x005972dc: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x005972e0: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005972e4: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005972e8: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005972ec: lq $s0, 0($sp)
    return;                                                     // 0x005972f0: jr $ra
    sp = sp + 0x80;                                             // 0x005972f4: addiu $sp, $sp, 0x80
}