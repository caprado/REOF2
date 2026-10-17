void func_005777d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x005777d0: addiu $sp, $sp, -0x30
    v1 = 0x34;                                                  // 0x005777d4: addiu $v1, $zero, 0x34
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005777d8: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x005777dc: sq $s0, 0x10($sp)
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x005777e0: swc1 $f20, 0($sp)
    s0 = a0;                                                    // 0x005777e4: move $s0, $a0
    a0 = *(uint16_t*)((a0) + 0x212);                            // 0x005777e8: lhu $a0, 0x212($a0)
    if (a0 == v1) goto label_0x577974;                          // 0x005777ec: beq $a0, $v1, 0x577974
    FPU_F20 = FPU_F12;                                          // 0x005777f0: mov.s $f20, $f12
    v1 = 2;                                                     // 0x005777f4: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x577974;                          // 0x005777f8: beq $a0, $v1, 0x577974
    v1 = 0x33;                                                  // 0x005777fc: addiu $v1, $zero, 0x33
    if (a0 == v1) goto label_0x57781c;                          // 0x00577800: beq $a0, $v1, 0x57781c
    /* nop */                                                   // 0x00577804: nop 
    v1 = 1;                                                     // 0x00577808: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x57781c;                          // 0x0057780c: beq $a0, $v1, 0x57781c
    /* nop */                                                   // 0x00577810: nop 
    goto label_0x577ac8;                                        // 0x00577814: b 0x577ac8
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00577818: ld $ra, 0x20($sp)
label_0x57781c:
    a0 = 0;                                                     // 0x0057781c: move $a0, $zero
    a1 = s0;                                                    // 0x00577820: move $a1, $s0
    a2 = 0;                                                     // 0x00577824: move $a2, $zero
    a3 = 0xb;                                                   // 0x00577828: addiu $a3, $zero, 0xb
    t0 = 1;                                                     // 0x0057782c: addiu $t0, $zero, 1
    func_0056b150();  // 56b150                                 // 0x00577830: jal 0x56b150
    FPU_F12 = FPU_F20;                                          // 0x00577834: mov.s $f12, $f20
    a0 = 0xa;                                                   // 0x00577838: addiu $a0, $zero, 0xa
    a1 = s0;                                                    // 0x0057783c: move $a1, $s0
    a2 = 0;                                                     // 0x00577840: move $a2, $zero
    a3 = 0xb;                                                   // 0x00577844: addiu $a3, $zero, 0xb
    t0 = 1;                                                     // 0x00577848: addiu $t0, $zero, 1
    func_0056b150();  // 56b150                                 // 0x0057784c: jal 0x56b150
    FPU_F12 = FPU_F20;                                          // 0x00577850: mov.s $f12, $f20
    a0 = 0x14;                                                  // 0x00577854: addiu $a0, $zero, 0x14
    a1 = s0;                                                    // 0x00577858: move $a1, $s0
    a2 = 0;                                                     // 0x0057785c: move $a2, $zero
    a3 = 0xa;                                                   // 0x00577860: addiu $a3, $zero, 0xa
    t0 = 1;                                                     // 0x00577864: addiu $t0, $zero, 1
    func_0056b150();  // 56b150                                 // 0x00577868: jal 0x56b150
    FPU_F12 = FPU_F20;                                          // 0x0057786c: mov.s $f12, $f20
    a0 = 0x28;                                                  // 0x00577870: addiu $a0, $zero, 0x28
    a1 = s0;                                                    // 0x00577874: move $a1, $s0
    a2 = 0;                                                     // 0x00577878: move $a2, $zero
    a3 = 0xb;                                                   // 0x0057787c: addiu $a3, $zero, 0xb
    t0 = 1;                                                     // 0x00577880: addiu $t0, $zero, 1
    func_0056b150();  // 56b150                                 // 0x00577884: jal 0x56b150
    FPU_F12 = FPU_F20;                                          // 0x00577888: mov.s $f12, $f20
    a0 = 0x3c;                                                  // 0x0057788c: addiu $a0, $zero, 0x3c
    a1 = s0;                                                    // 0x00577890: move $a1, $s0
    a2 = 0;                                                     // 0x00577894: move $a2, $zero
    a3 = 0xa;                                                   // 0x00577898: addiu $a3, $zero, 0xa
    t0 = 1;                                                     // 0x0057789c: addiu $t0, $zero, 1
    func_0056b150();  // 56b150                                 // 0x005778a0: jal 0x56b150
    FPU_F12 = FPU_F20;                                          // 0x005778a4: mov.s $f12, $f20
    a0 = 0x50;                                                  // 0x005778a8: addiu $a0, $zero, 0x50
    a1 = s0;                                                    // 0x005778ac: move $a1, $s0
    a2 = 0;                                                     // 0x005778b0: move $a2, $zero
    a3 = 0xa;                                                   // 0x005778b4: addiu $a3, $zero, 0xa
    t0 = 1;                                                     // 0x005778b8: addiu $t0, $zero, 1
    func_0056b150();  // 56b150                                 // 0x005778bc: jal 0x56b150
    FPU_F12 = FPU_F20;                                          // 0x005778c0: mov.s $f12, $f20
    a0 = 0x64;                                                  // 0x005778c4: addiu $a0, $zero, 0x64
    a1 = s0;                                                    // 0x005778c8: move $a1, $s0
    a2 = 0;                                                     // 0x005778cc: move $a2, $zero
    a3 = 0xb;                                                   // 0x005778d0: addiu $a3, $zero, 0xb
    t0 = 1;                                                     // 0x005778d4: addiu $t0, $zero, 1
    func_0056b150();  // 56b150                                 // 0x005778d8: jal 0x56b150
    FPU_F12 = FPU_F20;                                          // 0x005778dc: mov.s $f12, $f20
    a0 = 0x28;                                                  // 0x005778e0: addiu $a0, $zero, 0x28
    a1 = s0;                                                    // 0x005778e4: move $a1, $s0
    a2 = 0;                                                     // 0x005778e8: move $a2, $zero
    a3 = 0;                                                     // 0x005778ec: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x005778f0: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x005778f4: mov.s $f12, $f20
    a0 = 0x3c;                                                  // 0x005778f8: addiu $a0, $zero, 0x3c
    a1 = s0;                                                    // 0x005778fc: move $a1, $s0
    a2 = 0;                                                     // 0x00577900: move $a2, $zero
    a3 = 0;                                                     // 0x00577904: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00577908: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0057790c: mov.s $f12, $f20
    a0 = 0x50;                                                  // 0x00577910: addiu $a0, $zero, 0x50
    a1 = s0;                                                    // 0x00577914: move $a1, $s0
    a2 = 0;                                                     // 0x00577918: move $a2, $zero
    a3 = 0;                                                     // 0x0057791c: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00577920: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00577924: mov.s $f12, $f20
    a0 = 0xd8;                                                  // 0x00577928: addiu $a0, $zero, 0xd8
    a1 = s0;                                                    // 0x0057792c: move $a1, $s0
    a2 = 2;                                                     // 0x00577930: addiu $a2, $zero, 2
    a3 = 0;                                                     // 0x00577934: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00577938: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0057793c: mov.s $f12, $f20
    a0 = 0x104;                                                 // 0x00577940: addiu $a0, $zero, 0x104
    a1 = s0;                                                    // 0x00577944: move $a1, $s0
    a2 = 2;                                                     // 0x00577948: addiu $a2, $zero, 2
    a3 = 0;                                                     // 0x0057794c: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00577950: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00577954: mov.s $f12, $f20
    a1 = s0;                                                    // 0x00577958: move $a1, $s0
    a0 = 0xd8;                                                  // 0x0057795c: addiu $a0, $zero, 0xd8
    FPU_F12 = FPU_F20;                                          // 0x00577960: mov.s $f12, $f20
    func_0056b560();  // 56b560                                 // 0x00577964: jal 0x56b560
    a2 = 0;                                                     // 0x00577968: move $a2, $zero
    goto label_0x577ac4;                                        // 0x0057796c: b 0x577ac4
    /* nop */                                                   // 0x00577970: nop 
label_0x577974:
    a0 = 0;                                                     // 0x00577974: move $a0, $zero
    a1 = s0;                                                    // 0x00577978: move $a1, $s0
    a2 = 0;                                                     // 0x0057797c: move $a2, $zero
    a3 = 0xb;                                                   // 0x00577980: addiu $a3, $zero, 0xb
    t0 = 1;                                                     // 0x00577984: addiu $t0, $zero, 1
    func_0056b150();  // 56b150                                 // 0x00577988: jal 0x56b150
    FPU_F12 = FPU_F20;                                          // 0x0057798c: mov.s $f12, $f20
    a0 = 0xa;                                                   // 0x00577990: addiu $a0, $zero, 0xa
    a1 = s0;                                                    // 0x00577994: move $a1, $s0
    a2 = 0;                                                     // 0x00577998: move $a2, $zero
    a3 = 0xb;                                                   // 0x0057799c: addiu $a3, $zero, 0xb
    t0 = 1;                                                     // 0x005779a0: addiu $t0, $zero, 1
    func_0056b150();  // 56b150                                 // 0x005779a4: jal 0x56b150
    FPU_F12 = FPU_F20;                                          // 0x005779a8: mov.s $f12, $f20
    a0 = 0x14;                                                  // 0x005779ac: addiu $a0, $zero, 0x14
    a1 = s0;                                                    // 0x005779b0: move $a1, $s0
    a2 = 0;                                                     // 0x005779b4: move $a2, $zero
    a3 = 0xa;                                                   // 0x005779b8: addiu $a3, $zero, 0xa
    t0 = 1;                                                     // 0x005779bc: addiu $t0, $zero, 1
    func_0056b150();  // 56b150                                 // 0x005779c0: jal 0x56b150
    FPU_F12 = FPU_F20;                                          // 0x005779c4: mov.s $f12, $f20
    a0 = 0x28;                                                  // 0x005779c8: addiu $a0, $zero, 0x28
    a1 = s0;                                                    // 0x005779cc: move $a1, $s0
    a2 = 0;                                                     // 0x005779d0: move $a2, $zero
    a3 = 0xb;                                                   // 0x005779d4: addiu $a3, $zero, 0xb
    t0 = 1;                                                     // 0x005779d8: addiu $t0, $zero, 1
    func_0056b150();  // 56b150                                 // 0x005779dc: jal 0x56b150
    FPU_F12 = FPU_F20;                                          // 0x005779e0: mov.s $f12, $f20
    a0 = 0x3c;                                                  // 0x005779e4: addiu $a0, $zero, 0x3c
    a1 = s0;                                                    // 0x005779e8: move $a1, $s0
    a2 = 0;                                                     // 0x005779ec: move $a2, $zero
    a3 = 0xa;                                                   // 0x005779f0: addiu $a3, $zero, 0xa
    t0 = 1;                                                     // 0x005779f4: addiu $t0, $zero, 1
    func_0056b150();  // 56b150                                 // 0x005779f8: jal 0x56b150
    FPU_F12 = FPU_F20;                                          // 0x005779fc: mov.s $f12, $f20
    a0 = 0x50;                                                  // 0x00577a00: addiu $a0, $zero, 0x50
    a1 = s0;                                                    // 0x00577a04: move $a1, $s0
    a2 = 0;                                                     // 0x00577a08: move $a2, $zero
    a3 = 0xa;                                                   // 0x00577a0c: addiu $a3, $zero, 0xa
    t0 = 1;                                                     // 0x00577a10: addiu $t0, $zero, 1
    func_0056b150();  // 56b150                                 // 0x00577a14: jal 0x56b150
    FPU_F12 = FPU_F20;                                          // 0x00577a18: mov.s $f12, $f20
    a0 = 0x64;                                                  // 0x00577a1c: addiu $a0, $zero, 0x64
    a1 = s0;                                                    // 0x00577a20: move $a1, $s0
    a2 = 0;                                                     // 0x00577a24: move $a2, $zero
    a3 = 0xb;                                                   // 0x00577a28: addiu $a3, $zero, 0xb
    t0 = 1;                                                     // 0x00577a2c: addiu $t0, $zero, 1
    func_0056b150();  // 56b150                                 // 0x00577a30: jal 0x56b150
    FPU_F12 = FPU_F20;                                          // 0x00577a34: mov.s $f12, $f20
    a0 = 0x2c;                                                  // 0x00577a38: addiu $a0, $zero, 0x2c
    a1 = s0;                                                    // 0x00577a3c: move $a1, $s0
    a2 = 0;                                                     // 0x00577a40: move $a2, $zero
    a3 = 0;                                                     // 0x00577a44: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00577a48: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00577a4c: mov.s $f12, $f20
    a0 = 0x44;                                                  // 0x00577a50: addiu $a0, $zero, 0x44
    a1 = s0;                                                    // 0x00577a54: move $a1, $s0
    a2 = 0;                                                     // 0x00577a58: move $a2, $zero
    a3 = 0;                                                     // 0x00577a5c: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00577a60: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00577a64: mov.s $f12, $f20
    a0 = 0x58;                                                  // 0x00577a68: addiu $a0, $zero, 0x58
    a1 = s0;                                                    // 0x00577a6c: move $a1, $s0
    a2 = 0;                                                     // 0x00577a70: move $a2, $zero
    a3 = 0;                                                     // 0x00577a74: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00577a78: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00577a7c: mov.s $f12, $f20
    a0 = 0xd4;                                                  // 0x00577a80: addiu $a0, $zero, 0xd4
    a1 = s0;                                                    // 0x00577a84: move $a1, $s0
    a2 = 2;                                                     // 0x00577a88: addiu $a2, $zero, 2
    a3 = 0;                                                     // 0x00577a8c: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00577a90: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00577a94: mov.s $f12, $f20
    a0 = 0xfe;                                                  // 0x00577a98: addiu $a0, $zero, 0xfe
    a1 = s0;                                                    // 0x00577a9c: move $a1, $s0
    a2 = 2;                                                     // 0x00577aa0: addiu $a2, $zero, 2
    a3 = 0;                                                     // 0x00577aa4: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00577aa8: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00577aac: mov.s $f12, $f20
    a1 = s0;                                                    // 0x00577ab0: move $a1, $s0
    a0 = 0xd4;                                                  // 0x00577ab4: addiu $a0, $zero, 0xd4
    FPU_F12 = FPU_F20;                                          // 0x00577ab8: mov.s $f12, $f20
    func_0056b560();  // 56b560                                 // 0x00577abc: jal 0x56b560
    a2 = 0;                                                     // 0x00577ac0: move $a2, $zero
label_0x577ac4:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00577ac4: ld $ra, 0x20($sp)
label_0x577ac8:
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x00577ac8: lwc1 $f20, 0($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x00577acc: lq $s0, 0x10($sp)
    return;                                                     // 0x00577ad0: jr $ra
    sp = sp + 0x30;                                             // 0x00577ad4: addiu $sp, $sp, 0x30
}