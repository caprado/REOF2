void func_00591540() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xc0;                                            // 0x00591540: addiu $sp, $sp, -0xc0
    *(uint64_t*)((sp) + 0x90) = ra;                             // 0x00591544: sd $ra, 0x90($sp)
    *(vec128_t*)((sp) + 0x80) = fp;                             // 0x00591548: sq $fp, 0x80($sp)
    *(vec128_t*)((sp) + 0x70) = s7;                             // 0x0059154c: sq $s7, 0x70($sp)
    fp = sp + 0xac;                                             // 0x00591550: addiu $fp, $sp, 0xac
    *(vec128_t*)((sp) + 0x60) = s6;                             // 0x00591554: sq $s6, 0x60($sp)
    s7 = sp + 0xa6;                                             // 0x00591558: addiu $s7, $sp, 0xa6
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x0059155c: sq $s5, 0x50($sp)
    s6 = 0;                                                     // 0x00591560: move $s6, $zero
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x00591564: sq $s4, 0x40($sp)
    s5 = sp + 0xa2;                                             // 0x00591568: addiu $s5, $sp, 0xa2
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x0059156c: sq $s3, 0x30($sp)
    s4 = sp + 0xa4;                                             // 0x00591570: addiu $s4, $sp, 0xa4
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00591574: sq $s2, 0x20($sp)
    s3 = sp + 0xb0;                                             // 0x00591578: addiu $s3, $sp, 0xb0
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0059157c: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x00591580: move $s2, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x00591584: sq $s0, 0($sp)
    s1 = a1;                                                    // 0x00591588: move $s1, $a1
    goto label_0x591624;                                        // 0x0059158c: b 0x591624
    s0 = a2;                                                    // 0x00591590: move $s0, $a2
label_0x591594:
    v0 = *(int16_t*)(s2);                                       // 0x00591594: lh $v0, 0($s2)
    v1 = (int64_t)s0 << 0x30;                                   // 0x00591598: dsll32 $v1, $s0, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x0059159c: dsra32 $v1, $v1, 0x10
    a0 = sp + 0xa0;                                             // 0x005915a0: addiu $a0, $sp, 0xa0
    *(uint16_t*)((sp) + 0xa0) = v0;                             // 0x005915a4: sh $v0, 0xa0($sp)
    v0 = *(int16_t*)((s2) + 2);                                 // 0x005915a8: lh $v0, 2($s2)
    *(uint16_t*)(s5) = v0;                                      // 0x005915ac: sh $v0, 0($s5)
    v0 = *(int16_t*)(s5);                                       // 0x005915b0: lh $v0, 0($s5)
    v0 = v0 + v1;                                               // 0x005915b4: addu $v0, $v0, $v1
    *(uint16_t*)(s5) = v0;                                      // 0x005915b8: sh $v0, 0($s5)
    v0 = *(int16_t*)((s2) + 4);                                 // 0x005915bc: lh $v0, 4($s2)
    *(uint16_t*)(s4) = v0;                                      // 0x005915c0: sh $v0, 0($s4)
    v0 = *(int16_t*)((s2) + 6);                                 // 0x005915c4: lh $v0, 6($s2)
    *(uint16_t*)(s7) = v0;                                      // 0x005915c8: sh $v0, 0($s7)
    v0 = *(int16_t*)((s2) + 8);                                 // 0x005915cc: lh $v0, 8($s2)
    *(uint16_t*)(fp) = v0;                                      // 0x005915d0: sh $v0, 0($fp)
    v1 = *(int16_t*)((s2) + 0xa);                               // 0x005915d4: lh $v1, 0xa($s2)
    v0 = sp + 0xae;                                             // 0x005915d8: addiu $v0, $sp, 0xae
    *(uint16_t*)(v0) = v1;                                      // 0x005915dc: sh $v1, 0($v0)
    v0 = *(int16_t*)((s2) + 0xc);                               // 0x005915e0: lh $v0, 0xc($s2)
    *(uint16_t*)(s3) = v0;                                      // 0x005915e4: sh $v0, 0($s3)
    v0 = *(int16_t*)(s3);                                       // 0x005915e8: lh $v0, 0($s3)
    v0 = v0 + -1;                                               // 0x005915ec: addiu $v0, $v0, -1
    *(uint16_t*)(s3) = v0;                                      // 0x005915f0: sh $v0, 0($s3)
    v1 = *(int16_t*)((s2) + 0xe);                               // 0x005915f4: lh $v1, 0xe($s2)
    v0 = sp + 0xb2;                                             // 0x005915f8: addiu $v0, $sp, 0xb2
    *(uint16_t*)(v0) = v1;                                      // 0x005915fc: sh $v1, 0($v0)
    v0 = *(int16_t*)((s2) + 0x10);                              // 0x00591600: lh $v0, 0x10($s2)
    v1 = *(uint16_t*)((s2) + 0x12);                             // 0x00591604: lhu $v1, 0x12($s2)
    v0 = v0 << 0x10;                                            // 0x00591608: sll $v0, $v0, 0x10
    v1 = v0 | v1;                                               // 0x0059160c: or $v1, $v0, $v1
    s2 = s2 + 0x14;                                             // 0x00591610: addiu $s2, $s2, 0x14
    v0 = sp + 0xa8;                                             // 0x00591614: addiu $v0, $sp, 0xa8
    func_001ab230();  // 1ab230                                 // 0x00591618: jal 0x1ab230
    *(uint32_t*)(v0) = v1;                                      // 0x0059161c: sw $v1, 0($v0)
    s6 = s6 + 1;                                                // 0x00591620: addiu $s6, $s6, 1
label_0x591624:
    v1 = (s6 < s1) ? 1 : 0;                                     // 0x00591624: slt $v1, $s6, $s1
    if (v1 != 0) goto label_0x591594;                           // 0x00591628: bnez $v1, 0x591594
    /* nop */                                                   // 0x0059162c: nop 
    ra = *(int64_t*)((sp) + 0x90);                              // 0x00591630: ld $ra, 0x90($sp)
    fp = *(vec128_t*)((sp) + 0x80);                             // 0x00591634: lq $fp, 0x80($sp)
    s7 = *(vec128_t*)((sp) + 0x70);                             // 0x00591638: lq $s7, 0x70($sp)
    s6 = *(vec128_t*)((sp) + 0x60);                             // 0x0059163c: lq $s6, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x00591640: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x00591644: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x00591648: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0059164c: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00591650: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00591654: lq $s0, 0($sp)
    return;                                                     // 0x00591658: jr $ra
    sp = sp + 0xc0;                                             // 0x0059165c: addiu $sp, $sp, 0xc0
}