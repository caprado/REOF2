void func_00591330() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00591330: addiu $sp, $sp, -0x30
    v1 = 0x12d;                                                 // 0x00591334: addiu $v1, $zero, 0x12d
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00591338: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x0059133c: sq $s0, 0x10($sp)
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x00591340: swc1 $f20, 0($sp)
    s0 = a0;                                                    // 0x00591344: move $s0, $a0
    a0 = *(uint16_t*)((a0) + 0x212);                            // 0x00591348: lhu $a0, 0x212($a0)
    if (a0 == v1) goto label_0x5915b0;                          // 0x0059134c: beq $a0, $v1, 0x5915b0
    FPU_F20 = FPU_F12;                                          // 0x00591350: mov.s $f20, $f12
    v1 = 0x68;                                                  // 0x00591354: addiu $v1, $zero, 0x68
    if (a0 == v1) goto label_0x59157c;                          // 0x00591358: beq $a0, $v1, 0x59157c
    v1 = 0x67;                                                  // 0x0059135c: addiu $v1, $zero, 0x67
    if (a0 == v1) goto label_0x5914f8;                          // 0x00591360: beq $a0, $v1, 0x5914f8
    /* nop */                                                   // 0x00591364: nop 
    v1 = 0x66;                                                  // 0x00591368: addiu $v1, $zero, 0x66
    if (a0 == v1) goto label_0x591424;                          // 0x0059136c: beq $a0, $v1, 0x591424
    v1 = 0x65;                                                  // 0x00591370: addiu $v1, $zero, 0x65
    if (a0 == v1) goto label_0x591384;                          // 0x00591374: beq $a0, $v1, 0x591384
    /* nop */                                                   // 0x00591378: nop 
    goto label_0x591654;                                        // 0x0059137c: b 0x591654
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00591380: ld $ra, 0x20($sp)
label_0x591384:
    a0 = 0x18;                                                  // 0x00591384: addiu $a0, $zero, 0x18
    a1 = s0;                                                    // 0x00591388: move $a1, $s0
    a2 = 0;                                                     // 0x0059138c: move $a2, $zero
    func_0056ab70();  // 56ab70                                 // 0x00591390: jal 0x56ab70
    a3 = 0;                                                     // 0x00591394: move $a3, $zero
    a0 = 0x46;                                                  // 0x00591398: addiu $a0, $zero, 0x46
    a1 = s0;                                                    // 0x0059139c: move $a1, $s0
    a2 = 0;                                                     // 0x005913a0: move $a2, $zero
    a3 = 0;                                                     // 0x005913a4: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x005913a8: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x005913ac: mov.s $f12, $f20
    a0 = 0x74;                                                  // 0x005913b0: addiu $a0, $zero, 0x74
    a1 = s0;                                                    // 0x005913b4: move $a1, $s0
    a2 = 0;                                                     // 0x005913b8: move $a2, $zero
    a3 = 0;                                                     // 0x005913bc: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x005913c0: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x005913c4: mov.s $f12, $f20
    a0 = 0x18;                                                  // 0x005913c8: addiu $a0, $zero, 0x18
    a1 = s0;                                                    // 0x005913cc: move $a1, $s0
    a2 = 6;                                                     // 0x005913d0: addiu $a2, $zero, 6
    a3 = 0x81;                                                  // 0x005913d4: addiu $a3, $zero, 0x81
    t0 = 0;                                                     // 0x005913d8: move $t0, $zero
    func_0056b150();  // 56b150                                 // 0x005913dc: jal 0x56b150
    FPU_F12 = FPU_F20;                                          // 0x005913e0: mov.s $f12, $f20
    a0 = 0x46;                                                  // 0x005913e4: addiu $a0, $zero, 0x46
    a1 = s0;                                                    // 0x005913e8: move $a1, $s0
    a2 = 6;                                                     // 0x005913ec: addiu $a2, $zero, 6
    a3 = 0x82;                                                  // 0x005913f0: addiu $a3, $zero, 0x82
    t0 = 0;                                                     // 0x005913f4: move $t0, $zero
    func_0056b150();  // 56b150                                 // 0x005913f8: jal 0x56b150
    FPU_F12 = FPU_F20;                                          // 0x005913fc: mov.s $f12, $f20
    a1 = s0;                                                    // 0x00591400: move $a1, $s0
    a0 = 0x74;                                                  // 0x00591404: addiu $a0, $zero, 0x74
    FPU_F12 = FPU_F20;                                          // 0x00591408: mov.s $f12, $f20
    a2 = 6;                                                     // 0x0059140c: addiu $a2, $zero, 6
    a3 = 0x81;                                                  // 0x00591410: addiu $a3, $zero, 0x81
    func_0056b150();  // 56b150                                 // 0x00591414: jal 0x56b150
    t0 = 0;                                                     // 0x00591418: move $t0, $zero
    goto label_0x591650;                                        // 0x0059141c: b 0x591650
    /* nop */                                                   // 0x00591420: nop 
label_0x591424:
    a0 = 0x1a;                                                  // 0x00591424: addiu $a0, $zero, 0x1a
    a1 = s0;                                                    // 0x00591428: move $a1, $s0
    a2 = 0;                                                     // 0x0059142c: move $a2, $zero
    func_0056ab70();  // 56ab70                                 // 0x00591430: jal 0x56ab70
    a3 = 0;                                                     // 0x00591434: move $a3, $zero
    a0 = 0x48;                                                  // 0x00591438: addiu $a0, $zero, 0x48
    a1 = s0;                                                    // 0x0059143c: move $a1, $s0
    a2 = 0;                                                     // 0x00591440: move $a2, $zero
    a3 = 0;                                                     // 0x00591444: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00591448: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0059144c: mov.s $f12, $f20
    a0 = 0x76;                                                  // 0x00591450: addiu $a0, $zero, 0x76
    a1 = s0;                                                    // 0x00591454: move $a1, $s0
    a2 = 0;                                                     // 0x00591458: move $a2, $zero
    a3 = 0;                                                     // 0x0059145c: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00591460: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00591464: mov.s $f12, $f20
    a0 = 0xa2;                                                  // 0x00591468: addiu $a0, $zero, 0xa2
    a1 = s0;                                                    // 0x0059146c: move $a1, $s0
    a2 = 0;                                                     // 0x00591470: move $a2, $zero
    a3 = 0;                                                     // 0x00591474: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00591478: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0059147c: mov.s $f12, $f20
    a0 = 0x1a;                                                  // 0x00591480: addiu $a0, $zero, 0x1a
    a1 = s0;                                                    // 0x00591484: move $a1, $s0
    a2 = 6;                                                     // 0x00591488: addiu $a2, $zero, 6
    a3 = 0x41;                                                  // 0x0059148c: addiu $a3, $zero, 0x41
    t0 = 0;                                                     // 0x00591490: move $t0, $zero
    func_0056b150();  // 56b150                                 // 0x00591494: jal 0x56b150
    FPU_F12 = FPU_F20;                                          // 0x00591498: mov.s $f12, $f20
    a0 = 0x48;                                                  // 0x0059149c: addiu $a0, $zero, 0x48
    a1 = s0;                                                    // 0x005914a0: move $a1, $s0
    a2 = 6;                                                     // 0x005914a4: addiu $a2, $zero, 6
    a3 = 0x42;                                                  // 0x005914a8: addiu $a3, $zero, 0x42
    t0 = 0;                                                     // 0x005914ac: move $t0, $zero
    func_0056b150();  // 56b150                                 // 0x005914b0: jal 0x56b150
    FPU_F12 = FPU_F20;                                          // 0x005914b4: mov.s $f12, $f20
    a0 = 0x76;                                                  // 0x005914b8: addiu $a0, $zero, 0x76
    a1 = s0;                                                    // 0x005914bc: move $a1, $s0
    a2 = 6;                                                     // 0x005914c0: addiu $a2, $zero, 6
    a3 = 0x41;                                                  // 0x005914c4: addiu $a3, $zero, 0x41
    t0 = 0;                                                     // 0x005914c8: move $t0, $zero
    func_0056b150();  // 56b150                                 // 0x005914cc: jal 0x56b150
    FPU_F12 = FPU_F20;                                          // 0x005914d0: mov.s $f12, $f20
    a1 = s0;                                                    // 0x005914d4: move $a1, $s0
    a0 = 0xa2;                                                  // 0x005914d8: addiu $a0, $zero, 0xa2
    FPU_F12 = FPU_F20;                                          // 0x005914dc: mov.s $f12, $f20
    a2 = 6;                                                     // 0x005914e0: addiu $a2, $zero, 6
    a3 = 0x42;                                                  // 0x005914e4: addiu $a3, $zero, 0x42
    func_0056b150();  // 56b150                                 // 0x005914e8: jal 0x56b150
    t0 = 0;                                                     // 0x005914ec: move $t0, $zero
    goto label_0x591650;                                        // 0x005914f0: b 0x591650
    /* nop */                                                   // 0x005914f4: nop 
label_0x5914f8:
    a0 = 0x1e;                                                  // 0x005914f8: addiu $a0, $zero, 0x1e
    a1 = s0;                                                    // 0x005914fc: move $a1, $s0
    a2 = 1;                                                     // 0x00591500: addiu $a2, $zero, 1
    func_0056ab70();  // 56ab70                                 // 0x00591504: jal 0x56ab70
    a3 = 0;                                                     // 0x00591508: move $a3, $zero
    a0 = 0x36;                                                  // 0x0059150c: addiu $a0, $zero, 0x36
    a1 = s0;                                                    // 0x00591510: move $a1, $s0
    a2 = 1;                                                     // 0x00591514: addiu $a2, $zero, 1
    a3 = 0;                                                     // 0x00591518: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0059151c: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00591520: mov.s $f12, $f20
    a0 = 0x2a;                                                  // 0x00591524: addiu $a0, $zero, 0x2a
    a1 = s0;                                                    // 0x00591528: move $a1, $s0
    a2 = 2;                                                     // 0x0059152c: addiu $a2, $zero, 2
    a3 = 8;                                                     // 0x00591530: addiu $a3, $zero, 8
    func_0056acb0();  // 56acb0                                 // 0x00591534: jal 0x56acb0
    FPU_F12 = FPU_F20;                                          // 0x00591538: mov.s $f12, $f20
    a0 = 0x1e;                                                  // 0x0059153c: addiu $a0, $zero, 0x1e
    a1 = s0;                                                    // 0x00591540: move $a1, $s0
    a2 = 6;                                                     // 0x00591544: addiu $a2, $zero, 6
    a3 = 0x81;                                                  // 0x00591548: addiu $a3, $zero, 0x81
    t0 = 0;                                                     // 0x0059154c: move $t0, $zero
    func_0056b150();  // 56b150                                 // 0x00591550: jal 0x56b150
    FPU_F12 = FPU_F20;                                          // 0x00591554: mov.s $f12, $f20
    a1 = s0;                                                    // 0x00591558: move $a1, $s0
    a0 = 0x36;                                                  // 0x0059155c: addiu $a0, $zero, 0x36
    FPU_F12 = FPU_F20;                                          // 0x00591560: mov.s $f12, $f20
    a2 = 6;                                                     // 0x00591564: addiu $a2, $zero, 6
    a3 = 0x82;                                                  // 0x00591568: addiu $a3, $zero, 0x82
    func_0056b150();  // 56b150                                 // 0x0059156c: jal 0x56b150
    t0 = 0;                                                     // 0x00591570: move $t0, $zero
    goto label_0x591650;                                        // 0x00591574: b 0x591650
    /* nop */                                                   // 0x00591578: nop 
label_0x59157c:
    a0 = 8;                                                     // 0x0059157c: addiu $a0, $zero, 8
    a1 = s0;                                                    // 0x00591580: move $a1, $s0
    a2 = 0;                                                     // 0x00591584: move $a2, $zero
    func_0056ab70();  // 56ab70                                 // 0x00591588: jal 0x56ab70
    a3 = 0;                                                     // 0x0059158c: move $a3, $zero
    a1 = s0;                                                    // 0x00591590: move $a1, $s0
    a0 = 0x18;                                                  // 0x00591594: addiu $a0, $zero, 0x18
    FPU_F12 = FPU_F20;                                          // 0x00591598: mov.s $f12, $f20
    a2 = 0;                                                     // 0x0059159c: move $a2, $zero
    func_0056ab70();  // 56ab70                                 // 0x005915a0: jal 0x56ab70
    a3 = 0;                                                     // 0x005915a4: move $a3, $zero
    goto label_0x591650;                                        // 0x005915a8: b 0x591650
    /* nop */                                                   // 0x005915ac: nop 
label_0x5915b0:
    a0 = 0x16;                                                  // 0x005915b0: addiu $a0, $zero, 0x16
    a1 = s0;                                                    // 0x005915b4: move $a1, $s0
    a2 = 0;                                                     // 0x005915b8: move $a2, $zero
    func_0056ab70();  // 56ab70                                 // 0x005915bc: jal 0x56ab70
    a3 = 0;                                                     // 0x005915c0: move $a3, $zero
    a0 = 0x44;                                                  // 0x005915c4: addiu $a0, $zero, 0x44
    a1 = s0;                                                    // 0x005915c8: move $a1, $s0
    a2 = 0;                                                     // 0x005915cc: move $a2, $zero
    a3 = 0;                                                     // 0x005915d0: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x005915d4: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x005915d8: mov.s $f12, $f20
    a0 = 0xa;                                                   // 0x005915dc: addiu $a0, $zero, 0xa
    a1 = s0;                                                    // 0x005915e0: move $a1, $s0
    a2 = 2;                                                     // 0x005915e4: addiu $a2, $zero, 2
    a3 = 3;                                                     // 0x005915e8: addiu $a3, $zero, 3
    func_0056acb0();  // 56acb0                                 // 0x005915ec: jal 0x56acb0
    FPU_F12 = FPU_F20;                                          // 0x005915f0: mov.s $f12, $f20
    v1 = *(uint8_t*)((s0) + 9);                                 // 0x005915f4: lbu $v1, 9($s0)
    v0 = 0xf;                                                   // 0x005915f8: addiu $v0, $zero, 0xf
    if (v1 != v0) goto label_0x591624;                          // 0x005915fc: bne $v1, $v0, 0x591624
    a0 = 0xa;                                                   // 0x00591600: addiu $a0, $zero, 0xa
    a0 = 0xa;                                                   // 0x00591604: addiu $a0, $zero, 0xa
    a1 = s0;                                                    // 0x00591608: move $a1, $s0
    a2 = 0;                                                     // 0x0059160c: move $a2, $zero
    a3 = 0x79;                                                  // 0x00591610: addiu $a3, $zero, 0x79
    func_0056b030();  // 56b030                                 // 0x00591614: jal 0x56b030
    FPU_F12 = FPU_F20;                                          // 0x00591618: mov.s $f12, $f20
    goto label_0x59163c;                                        // 0x0059161c: b 0x59163c
    a1 = s0;                                                    // 0x00591620: move $a1, $s0
label_0x591624:
    a1 = s0;                                                    // 0x00591624: move $a1, $s0
    a2 = 0;                                                     // 0x00591628: move $a2, $zero
    a3 = 0x7d;                                                  // 0x0059162c: addiu $a3, $zero, 0x7d
    func_0056b030();  // 56b030                                 // 0x00591630: jal 0x56b030
    FPU_F12 = FPU_F20;                                          // 0x00591634: mov.s $f12, $f20
    a1 = s0;                                                    // 0x00591638: move $a1, $s0
label_0x59163c:
    a0 = 0x16;                                                  // 0x0059163c: addiu $a0, $zero, 0x16
    FPU_F12 = FPU_F20;                                          // 0x00591640: mov.s $f12, $f20
    a2 = 3;                                                     // 0x00591644: addiu $a2, $zero, 3
    func_0056b030();  // 56b030                                 // 0x00591648: jal 0x56b030
    a3 = 0;                                                     // 0x0059164c: move $a3, $zero
label_0x591650:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00591650: ld $ra, 0x20($sp)
label_0x591654:
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x00591654: lwc1 $f20, 0($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x00591658: lq $s0, 0x10($sp)
    return;                                                     // 0x0059165c: jr $ra
    sp = sp + 0x30;                                             // 0x00591660: addiu $sp, $sp, 0x30
}