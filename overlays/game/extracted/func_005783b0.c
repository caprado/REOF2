void func_005783b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x005783b0: addiu $sp, $sp, -0x30
    v1 = 0x3c;                                                  // 0x005783b4: addiu $v1, $zero, 0x3c
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005783b8: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x005783bc: sq $s0, 0x10($sp)
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x005783c0: swc1 $f20, 0($sp)
    s0 = a0;                                                    // 0x005783c4: move $s0, $a0
    a0 = *(uint16_t*)((a0) + 0x212);                            // 0x005783c8: lhu $a0, 0x212($a0)
    if (a0 == v1) goto label_0x5784e8;                          // 0x005783cc: beq $a0, $v1, 0x5784e8
    FPU_F20 = FPU_F12;                                          // 0x005783d0: mov.s $f20, $f12
    v1 = 0x3b;                                                  // 0x005783d4: addiu $v1, $zero, 0x3b
    if (a0 == v1) goto label_0x5784e8;                          // 0x005783d8: beq $a0, $v1, 0x5784e8
    v1 = 0xa;                                                   // 0x005783dc: addiu $v1, $zero, 0xa
    if (a0 == v1) goto label_0x5784b4;                          // 0x005783e0: beq $a0, $v1, 0x5784b4
    /* nop */                                                   // 0x005783e4: nop 
    v1 = 9;                                                     // 0x005783e8: addiu $v1, $zero, 9
    if (a0 == v1) goto label_0x5784b4;                          // 0x005783ec: beq $a0, $v1, 0x5784b4
    v1 = 0x39;                                                  // 0x005783f0: addiu $v1, $zero, 0x39
    if (a0 == v1) goto label_0x578498;                          // 0x005783f4: beq $a0, $v1, 0x578498
    a1 = s0;                                                    // 0x005783f8: move $a1, $s0
    v1 = 7;                                                     // 0x005783fc: addiu $v1, $zero, 7
    if (a0 == v1) goto label_0x578498;                          // 0x00578400: beq $a0, $v1, 0x578498
    v1 = 0x38;                                                  // 0x00578404: addiu $v1, $zero, 0x38
    if (a0 == v1) goto label_0x578514;                          // 0x00578408: beq $a0, $v1, 0x578514
    /* nop */                                                   // 0x0057840c: nop 
    v1 = 6;                                                     // 0x00578410: addiu $v1, $zero, 6
    if (a0 == v1) goto label_0x578514;                          // 0x00578414: beq $a0, $v1, 0x578514
    v1 = 0x37;                                                  // 0x00578418: addiu $v1, $zero, 0x37
    if (a0 == v1) goto label_0x578514;                          // 0x0057841c: beq $a0, $v1, 0x578514
    /* nop */                                                   // 0x00578420: nop 
    v1 = 5;                                                     // 0x00578424: addiu $v1, $zero, 5
    if (a0 == v1) goto label_0x578514;                          // 0x00578428: beq $a0, $v1, 0x578514
    v1 = 0x33;                                                  // 0x0057842c: addiu $v1, $zero, 0x33
    if (a0 == v1) goto label_0x57844c;                          // 0x00578430: beq $a0, $v1, 0x57844c
    /* nop */                                                   // 0x00578434: nop 
    v1 = 1;                                                     // 0x00578438: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x57844c;                          // 0x0057843c: beq $a0, $v1, 0x57844c
    /* nop */                                                   // 0x00578440: nop 
    goto label_0x578518;                                        // 0x00578444: b 0x578518
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00578448: ld $ra, 0x20($sp)
label_0x57844c:
    a0 = 0;                                                     // 0x0057844c: move $a0, $zero
    a1 = s0;                                                    // 0x00578450: move $a1, $s0
    a2 = 2;                                                     // 0x00578454: addiu $a2, $zero, 2
    a3 = 1;                                                     // 0x00578458: addiu $a3, $zero, 1
    func_0056acb0();  // 56acb0                                 // 0x0057845c: jal 0x56acb0
    FPU_F12 = FPU_F20;                                          // 0x00578460: mov.s $f12, $f20
    a0 = 6;                                                     // 0x00578464: addiu $a0, $zero, 6
    a1 = s0;                                                    // 0x00578468: move $a1, $s0
    a2 = 2;                                                     // 0x0057846c: addiu $a2, $zero, 2
    a3 = 0;                                                     // 0x00578470: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00578474: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00578478: mov.s $f12, $f20
    a1 = s0;                                                    // 0x0057847c: move $a1, $s0
    a0 = 6;                                                     // 0x00578480: addiu $a0, $zero, 6
    FPU_F12 = FPU_F20;                                          // 0x00578484: mov.s $f12, $f20
    func_0056b560();  // 56b560                                 // 0x00578488: jal 0x56b560
    a2 = 0;                                                     // 0x0057848c: move $a2, $zero
    goto label_0x578514;                                        // 0x00578490: b 0x578514
    /* nop */                                                   // 0x00578494: nop 
label_0x578498:
    a0 = 0x3c;                                                  // 0x00578498: addiu $a0, $zero, 0x3c
    FPU_F12 = FPU_F20;                                          // 0x0057849c: mov.s $f12, $f20
    a2 = 2;                                                     // 0x005784a0: addiu $a2, $zero, 2
    func_0056acb0();  // 56acb0                                 // 0x005784a4: jal 0x56acb0
    a3 = 3;                                                     // 0x005784a8: addiu $a3, $zero, 3
    goto label_0x578514;                                        // 0x005784ac: b 0x578514
    /* nop */                                                   // 0x005784b0: nop 
label_0x5784b4:
    a0 = 0x16;                                                  // 0x005784b4: addiu $a0, $zero, 0x16
    a1 = s0;                                                    // 0x005784b8: move $a1, $s0
    a2 = 2;                                                     // 0x005784bc: addiu $a2, $zero, 2
    a3 = 0;                                                     // 0x005784c0: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x005784c4: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x005784c8: mov.s $f12, $f20
    a1 = s0;                                                    // 0x005784cc: move $a1, $s0
    a0 = 0x16;                                                  // 0x005784d0: addiu $a0, $zero, 0x16
    FPU_F12 = FPU_F20;                                          // 0x005784d4: mov.s $f12, $f20
    func_0056b560();  // 56b560                                 // 0x005784d8: jal 0x56b560
    a2 = 0;                                                     // 0x005784dc: move $a2, $zero
    goto label_0x578514;                                        // 0x005784e0: b 0x578514
    /* nop */                                                   // 0x005784e4: nop 
label_0x5784e8:
    a0 = 0x18;                                                  // 0x005784e8: addiu $a0, $zero, 0x18
    a1 = s0;                                                    // 0x005784ec: move $a1, $s0
    a2 = 2;                                                     // 0x005784f0: addiu $a2, $zero, 2
    a3 = 0;                                                     // 0x005784f4: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x005784f8: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x005784fc: mov.s $f12, $f20
    a1 = s0;                                                    // 0x00578500: move $a1, $s0
    a0 = 0x18;                                                  // 0x00578504: addiu $a0, $zero, 0x18
    FPU_F12 = FPU_F20;                                          // 0x00578508: mov.s $f12, $f20
    func_0056b560();  // 56b560                                 // 0x0057850c: jal 0x56b560
    a2 = 0;                                                     // 0x00578510: move $a2, $zero
label_0x578514:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00578514: ld $ra, 0x20($sp)
label_0x578518:
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x00578518: lwc1 $f20, 0($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x0057851c: lq $s0, 0x10($sp)
    return;                                                     // 0x00578520: jr $ra
    sp = sp + 0x30;                                             // 0x00578524: addiu $sp, $sp, 0x30
}