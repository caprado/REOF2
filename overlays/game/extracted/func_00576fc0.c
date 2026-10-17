void func_00576fc0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00576fc0: addiu $sp, $sp, -0x30
    v1 = 0x34;                                                  // 0x00576fc4: addiu $v1, $zero, 0x34
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00576fc8: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x00576fcc: sq $s0, 0x10($sp)
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x00576fd0: swc1 $f20, 0($sp)
    s0 = a0;                                                    // 0x00576fd4: move $s0, $a0
    a0 = *(uint16_t*)((a0) + 0x212);                            // 0x00576fd8: lhu $a0, 0x212($a0)
    if (a0 == v1) goto label_0x577164;                          // 0x00576fdc: beq $a0, $v1, 0x577164
    FPU_F20 = FPU_F12;                                          // 0x00576fe0: mov.s $f20, $f12
    v1 = 2;                                                     // 0x00576fe4: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x577164;                          // 0x00576fe8: beq $a0, $v1, 0x577164
    v1 = 0x33;                                                  // 0x00576fec: addiu $v1, $zero, 0x33
    if (a0 == v1) goto label_0x57700c;                          // 0x00576ff0: beq $a0, $v1, 0x57700c
    /* nop */                                                   // 0x00576ff4: nop 
    v1 = 1;                                                     // 0x00576ff8: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x57700c;                          // 0x00576ffc: beq $a0, $v1, 0x57700c
    /* nop */                                                   // 0x00577000: nop 
    goto label_0x5772b8;                                        // 0x00577004: b 0x5772b8
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00577008: ld $ra, 0x20($sp)
label_0x57700c:
    a0 = 0;                                                     // 0x0057700c: move $a0, $zero
    a1 = s0;                                                    // 0x00577010: move $a1, $s0
    a2 = 0;                                                     // 0x00577014: move $a2, $zero
    a3 = 0xb;                                                   // 0x00577018: addiu $a3, $zero, 0xb
    t0 = 1;                                                     // 0x0057701c: addiu $t0, $zero, 1
    func_0056b150();  // 56b150                                 // 0x00577020: jal 0x56b150
    FPU_F12 = FPU_F20;                                          // 0x00577024: mov.s $f12, $f20
    a0 = 0xa;                                                   // 0x00577028: addiu $a0, $zero, 0xa
    a1 = s0;                                                    // 0x0057702c: move $a1, $s0
    a2 = 0;                                                     // 0x00577030: move $a2, $zero
    a3 = 0xb;                                                   // 0x00577034: addiu $a3, $zero, 0xb
    t0 = 1;                                                     // 0x00577038: addiu $t0, $zero, 1
    func_0056b150();  // 56b150                                 // 0x0057703c: jal 0x56b150
    FPU_F12 = FPU_F20;                                          // 0x00577040: mov.s $f12, $f20
    a0 = 0x14;                                                  // 0x00577044: addiu $a0, $zero, 0x14
    a1 = s0;                                                    // 0x00577048: move $a1, $s0
    a2 = 0;                                                     // 0x0057704c: move $a2, $zero
    a3 = 0xa;                                                   // 0x00577050: addiu $a3, $zero, 0xa
    t0 = 1;                                                     // 0x00577054: addiu $t0, $zero, 1
    func_0056b150();  // 56b150                                 // 0x00577058: jal 0x56b150
    FPU_F12 = FPU_F20;                                          // 0x0057705c: mov.s $f12, $f20
    a0 = 0x28;                                                  // 0x00577060: addiu $a0, $zero, 0x28
    a1 = s0;                                                    // 0x00577064: move $a1, $s0
    a2 = 0;                                                     // 0x00577068: move $a2, $zero
    a3 = 0xb;                                                   // 0x0057706c: addiu $a3, $zero, 0xb
    t0 = 1;                                                     // 0x00577070: addiu $t0, $zero, 1
    func_0056b150();  // 56b150                                 // 0x00577074: jal 0x56b150
    FPU_F12 = FPU_F20;                                          // 0x00577078: mov.s $f12, $f20
    a0 = 0x3c;                                                  // 0x0057707c: addiu $a0, $zero, 0x3c
    a1 = s0;                                                    // 0x00577080: move $a1, $s0
    a2 = 0;                                                     // 0x00577084: move $a2, $zero
    a3 = 0xa;                                                   // 0x00577088: addiu $a3, $zero, 0xa
    t0 = 1;                                                     // 0x0057708c: addiu $t0, $zero, 1
    func_0056b150();  // 56b150                                 // 0x00577090: jal 0x56b150
    FPU_F12 = FPU_F20;                                          // 0x00577094: mov.s $f12, $f20
    a0 = 0x50;                                                  // 0x00577098: addiu $a0, $zero, 0x50
    a1 = s0;                                                    // 0x0057709c: move $a1, $s0
    a2 = 0;                                                     // 0x005770a0: move $a2, $zero
    a3 = 0xa;                                                   // 0x005770a4: addiu $a3, $zero, 0xa
    t0 = 1;                                                     // 0x005770a8: addiu $t0, $zero, 1
    func_0056b150();  // 56b150                                 // 0x005770ac: jal 0x56b150
    FPU_F12 = FPU_F20;                                          // 0x005770b0: mov.s $f12, $f20
    a0 = 0x64;                                                  // 0x005770b4: addiu $a0, $zero, 0x64
    a1 = s0;                                                    // 0x005770b8: move $a1, $s0
    a2 = 0;                                                     // 0x005770bc: move $a2, $zero
    a3 = 0xb;                                                   // 0x005770c0: addiu $a3, $zero, 0xb
    t0 = 1;                                                     // 0x005770c4: addiu $t0, $zero, 1
    func_0056b150();  // 56b150                                 // 0x005770c8: jal 0x56b150
    FPU_F12 = FPU_F20;                                          // 0x005770cc: mov.s $f12, $f20
    a0 = 0x28;                                                  // 0x005770d0: addiu $a0, $zero, 0x28
    a1 = s0;                                                    // 0x005770d4: move $a1, $s0
    a2 = 0;                                                     // 0x005770d8: move $a2, $zero
    a3 = 0;                                                     // 0x005770dc: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x005770e0: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x005770e4: mov.s $f12, $f20
    a0 = 0x3c;                                                  // 0x005770e8: addiu $a0, $zero, 0x3c
    a1 = s0;                                                    // 0x005770ec: move $a1, $s0
    a2 = 0;                                                     // 0x005770f0: move $a2, $zero
    a3 = 0;                                                     // 0x005770f4: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x005770f8: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x005770fc: mov.s $f12, $f20
    a0 = 0x50;                                                  // 0x00577100: addiu $a0, $zero, 0x50
    a1 = s0;                                                    // 0x00577104: move $a1, $s0
    a2 = 0;                                                     // 0x00577108: move $a2, $zero
    a3 = 0;                                                     // 0x0057710c: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00577110: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00577114: mov.s $f12, $f20
    a0 = 0xd8;                                                  // 0x00577118: addiu $a0, $zero, 0xd8
    a1 = s0;                                                    // 0x0057711c: move $a1, $s0
    a2 = 2;                                                     // 0x00577120: addiu $a2, $zero, 2
    a3 = 0;                                                     // 0x00577124: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00577128: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0057712c: mov.s $f12, $f20
    a0 = 0x104;                                                 // 0x00577130: addiu $a0, $zero, 0x104
    a1 = s0;                                                    // 0x00577134: move $a1, $s0
    a2 = 2;                                                     // 0x00577138: addiu $a2, $zero, 2
    a3 = 0;                                                     // 0x0057713c: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00577140: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00577144: mov.s $f12, $f20
    a1 = s0;                                                    // 0x00577148: move $a1, $s0
    a0 = 0xd8;                                                  // 0x0057714c: addiu $a0, $zero, 0xd8
    FPU_F12 = FPU_F20;                                          // 0x00577150: mov.s $f12, $f20
    func_0056b560();  // 56b560                                 // 0x00577154: jal 0x56b560
    a2 = 0;                                                     // 0x00577158: move $a2, $zero
    goto label_0x5772b4;                                        // 0x0057715c: b 0x5772b4
    /* nop */                                                   // 0x00577160: nop 
label_0x577164:
    a0 = 0;                                                     // 0x00577164: move $a0, $zero
    a1 = s0;                                                    // 0x00577168: move $a1, $s0
    a2 = 0;                                                     // 0x0057716c: move $a2, $zero
    a3 = 0xb;                                                   // 0x00577170: addiu $a3, $zero, 0xb
    t0 = 1;                                                     // 0x00577174: addiu $t0, $zero, 1
    func_0056b150();  // 56b150                                 // 0x00577178: jal 0x56b150
    FPU_F12 = FPU_F20;                                          // 0x0057717c: mov.s $f12, $f20
    a0 = 0xa;                                                   // 0x00577180: addiu $a0, $zero, 0xa
    a1 = s0;                                                    // 0x00577184: move $a1, $s0
    a2 = 0;                                                     // 0x00577188: move $a2, $zero
    a3 = 0xb;                                                   // 0x0057718c: addiu $a3, $zero, 0xb
    t0 = 1;                                                     // 0x00577190: addiu $t0, $zero, 1
    func_0056b150();  // 56b150                                 // 0x00577194: jal 0x56b150
    FPU_F12 = FPU_F20;                                          // 0x00577198: mov.s $f12, $f20
    a0 = 0x14;                                                  // 0x0057719c: addiu $a0, $zero, 0x14
    a1 = s0;                                                    // 0x005771a0: move $a1, $s0
    a2 = 0;                                                     // 0x005771a4: move $a2, $zero
    a3 = 0xa;                                                   // 0x005771a8: addiu $a3, $zero, 0xa
    t0 = 1;                                                     // 0x005771ac: addiu $t0, $zero, 1
    func_0056b150();  // 56b150                                 // 0x005771b0: jal 0x56b150
    FPU_F12 = FPU_F20;                                          // 0x005771b4: mov.s $f12, $f20
    a0 = 0x28;                                                  // 0x005771b8: addiu $a0, $zero, 0x28
    a1 = s0;                                                    // 0x005771bc: move $a1, $s0
    a2 = 0;                                                     // 0x005771c0: move $a2, $zero
    a3 = 0xb;                                                   // 0x005771c4: addiu $a3, $zero, 0xb
    t0 = 1;                                                     // 0x005771c8: addiu $t0, $zero, 1
    func_0056b150();  // 56b150                                 // 0x005771cc: jal 0x56b150
    FPU_F12 = FPU_F20;                                          // 0x005771d0: mov.s $f12, $f20
    a0 = 0x3c;                                                  // 0x005771d4: addiu $a0, $zero, 0x3c
    a1 = s0;                                                    // 0x005771d8: move $a1, $s0
    a2 = 0;                                                     // 0x005771dc: move $a2, $zero
    a3 = 0xa;                                                   // 0x005771e0: addiu $a3, $zero, 0xa
    t0 = 1;                                                     // 0x005771e4: addiu $t0, $zero, 1
    func_0056b150();  // 56b150                                 // 0x005771e8: jal 0x56b150
    FPU_F12 = FPU_F20;                                          // 0x005771ec: mov.s $f12, $f20
    a0 = 0x50;                                                  // 0x005771f0: addiu $a0, $zero, 0x50
    a1 = s0;                                                    // 0x005771f4: move $a1, $s0
    a2 = 0;                                                     // 0x005771f8: move $a2, $zero
    a3 = 0xa;                                                   // 0x005771fc: addiu $a3, $zero, 0xa
    t0 = 1;                                                     // 0x00577200: addiu $t0, $zero, 1
    func_0056b150();  // 56b150                                 // 0x00577204: jal 0x56b150
    FPU_F12 = FPU_F20;                                          // 0x00577208: mov.s $f12, $f20
    a0 = 0x64;                                                  // 0x0057720c: addiu $a0, $zero, 0x64
    a1 = s0;                                                    // 0x00577210: move $a1, $s0
    a2 = 0;                                                     // 0x00577214: move $a2, $zero
    a3 = 0xb;                                                   // 0x00577218: addiu $a3, $zero, 0xb
    t0 = 1;                                                     // 0x0057721c: addiu $t0, $zero, 1
    func_0056b150();  // 56b150                                 // 0x00577220: jal 0x56b150
    FPU_F12 = FPU_F20;                                          // 0x00577224: mov.s $f12, $f20
    a0 = 0x2c;                                                  // 0x00577228: addiu $a0, $zero, 0x2c
    a1 = s0;                                                    // 0x0057722c: move $a1, $s0
    a2 = 0;                                                     // 0x00577230: move $a2, $zero
    a3 = 0;                                                     // 0x00577234: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00577238: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0057723c: mov.s $f12, $f20
    a0 = 0x44;                                                  // 0x00577240: addiu $a0, $zero, 0x44
    a1 = s0;                                                    // 0x00577244: move $a1, $s0
    a2 = 0;                                                     // 0x00577248: move $a2, $zero
    a3 = 0;                                                     // 0x0057724c: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00577250: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00577254: mov.s $f12, $f20
    a0 = 0x58;                                                  // 0x00577258: addiu $a0, $zero, 0x58
    a1 = s0;                                                    // 0x0057725c: move $a1, $s0
    a2 = 0;                                                     // 0x00577260: move $a2, $zero
    a3 = 0;                                                     // 0x00577264: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00577268: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0057726c: mov.s $f12, $f20
    a0 = 0xd4;                                                  // 0x00577270: addiu $a0, $zero, 0xd4
    a1 = s0;                                                    // 0x00577274: move $a1, $s0
    a2 = 2;                                                     // 0x00577278: addiu $a2, $zero, 2
    a3 = 0;                                                     // 0x0057727c: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00577280: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00577284: mov.s $f12, $f20
    a0 = 0xfe;                                                  // 0x00577288: addiu $a0, $zero, 0xfe
    a1 = s0;                                                    // 0x0057728c: move $a1, $s0
    a2 = 2;                                                     // 0x00577290: addiu $a2, $zero, 2
    a3 = 0;                                                     // 0x00577294: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00577298: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0057729c: mov.s $f12, $f20
    a1 = s0;                                                    // 0x005772a0: move $a1, $s0
    a0 = 0xd4;                                                  // 0x005772a4: addiu $a0, $zero, 0xd4
    FPU_F12 = FPU_F20;                                          // 0x005772a8: mov.s $f12, $f20
    func_0056b560();  // 56b560                                 // 0x005772ac: jal 0x56b560
    a2 = 0;                                                     // 0x005772b0: move $a2, $zero
label_0x5772b4:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005772b4: ld $ra, 0x20($sp)
label_0x5772b8:
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x005772b8: lwc1 $f20, 0($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x005772bc: lq $s0, 0x10($sp)
    return;                                                     // 0x005772c0: jr $ra
    sp = sp + 0x30;                                             // 0x005772c4: addiu $sp, $sp, 0x30
}