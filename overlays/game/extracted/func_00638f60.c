void func_00638f60() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = *(uint8_t*)((a0) + 8);                                 // 0x00638f60: lbu $v0, 8($a0)
    a3 = 2;                                                     // 0x00638f64: addiu $a3, $zero, 2
    if (v0 == a3) goto label_0x6391cc;                          // 0x00638f68: beq $v0, $a3, 0x6391cc
    v1 = 1;                                                     // 0x00638f6c: addiu $v1, $zero, 1
    if (v0 == v1) goto label_0x638f80;                          // 0x00638f70: beq $v0, $v1, 0x638f80
    /* nop */                                                   // 0x00638f74: nop 
    goto label_0x63932c;                                        // 0x00638f78: b 0x63932c
    v0 = 0;                                                     // 0x00638f7c: move $v0, $zero
label_0x638f80:
    v0 = *(uint8_t*)((a0) + 9);                                 // 0x00638f80: lbu $v0, 9($a0)
    a0 = 0x83;                                                  // 0x00638f84: addiu $a0, $zero, 0x83
    if (v0 == a0) goto label_0x6391c4;                          // 0x00638f88: beq $v0, $a0, 0x6391c4
    /* nop */                                                   // 0x00638f8c: nop 
    a0 = 0x82;                                                  // 0x00638f90: addiu $a0, $zero, 0x82
    if (v0 == a0) goto label_0x6391c4;                          // 0x00638f94: beq $v0, $a0, 0x6391c4
    a0 = 0x81;                                                  // 0x00638f98: addiu $a0, $zero, 0x81
    if (v0 == a0) goto label_0x6391c4;                          // 0x00638f9c: beq $v0, $a0, 0x6391c4
    /* nop */                                                   // 0x00638fa0: nop 
    a0 = 0xd1;                                                  // 0x00638fa4: addiu $a0, $zero, 0xd1
    if (v0 == a0) goto label_0x6391c4;                          // 0x00638fa8: beq $v0, $a0, 0x6391c4
    a0 = 0xd0;                                                  // 0x00638fac: addiu $a0, $zero, 0xd0
    if (v0 == a0) goto label_0x6391c4;                          // 0x00638fb0: beq $v0, $a0, 0x6391c4
    /* nop */                                                   // 0x00638fb4: nop 
    a0 = 0xcd;                                                  // 0x00638fb8: addiu $a0, $zero, 0xcd
    if (v0 == a0) goto label_0x6391c4;                          // 0x00638fbc: beq $v0, $a0, 0x6391c4
    a0 = 0x55;                                                  // 0x00638fc0: addiu $a0, $zero, 0x55
    if (v0 == a0) goto label_0x6391c4;                          // 0x00638fc4: beq $v0, $a0, 0x6391c4
    /* nop */                                                   // 0x00638fc8: nop 
    a0 = 0x54;                                                  // 0x00638fcc: addiu $a0, $zero, 0x54
    if (v0 == a0) goto label_0x6391c4;                          // 0x00638fd0: beq $v0, $a0, 0x6391c4
    a0 = 0x53;                                                  // 0x00638fd4: addiu $a0, $zero, 0x53
    if (v0 == a0) goto label_0x6391c4;                          // 0x00638fd8: beq $v0, $a0, 0x6391c4
    /* nop */                                                   // 0x00638fdc: nop 
    a0 = 0x52;                                                  // 0x00638fe0: addiu $a0, $zero, 0x52
    if (v0 == a0) goto label_0x6391c4;                          // 0x00638fe4: beq $v0, $a0, 0x6391c4
    a0 = 0x51;                                                  // 0x00638fe8: addiu $a0, $zero, 0x51
    if (v0 == a0) goto label_0x6391c4;                          // 0x00638fec: beq $v0, $a0, 0x6391c4
    /* nop */                                                   // 0x00638ff0: nop 
    a0 = 0x50;                                                  // 0x00638ff4: addiu $a0, $zero, 0x50
    if (v0 == a0) goto label_0x6391c4;                          // 0x00638ff8: beq $v0, $a0, 0x6391c4
    a0 = 0x4f;                                                  // 0x00638ffc: addiu $a0, $zero, 0x4f
    if (v0 == a0) goto label_0x6391c4;                          // 0x00639000: beq $v0, $a0, 0x6391c4
    /* nop */                                                   // 0x00639004: nop 
    a0 = 0x4e;                                                  // 0x00639008: addiu $a0, $zero, 0x4e
    if (v0 == a0) goto label_0x6391c4;                          // 0x0063900c: beq $v0, $a0, 0x6391c4
    a0 = 0x4d;                                                  // 0x00639010: addiu $a0, $zero, 0x4d
    if (v0 == a0) goto label_0x6391c4;                          // 0x00639014: beq $v0, $a0, 0x6391c4
    /* nop */                                                   // 0x00639018: nop 
    a0 = 0x4c;                                                  // 0x0063901c: addiu $a0, $zero, 0x4c
    if (v0 == a0) goto label_0x6391c4;                          // 0x00639020: beq $v0, $a0, 0x6391c4
    a0 = 0x4b;                                                  // 0x00639024: addiu $a0, $zero, 0x4b
    if (v0 == a0) goto label_0x6391c4;                          // 0x00639028: beq $v0, $a0, 0x6391c4
    /* nop */                                                   // 0x0063902c: nop 
    a0 = 0x4a;                                                  // 0x00639030: addiu $a0, $zero, 0x4a
    if (v0 == a0) goto label_0x6391c4;                          // 0x00639034: beq $v0, $a0, 0x6391c4
    a0 = 0x7c;                                                  // 0x00639038: addiu $a0, $zero, 0x7c
    if (v0 == a0) goto label_0x6391c4;                          // 0x0063903c: beq $v0, $a0, 0x6391c4
    /* nop */                                                   // 0x00639040: nop 
    a0 = 0x7b;                                                  // 0x00639044: addiu $a0, $zero, 0x7b
    if (v0 == a0) goto label_0x6391c4;                          // 0x00639048: beq $v0, $a0, 0x6391c4
    a0 = 0x7a;                                                  // 0x0063904c: addiu $a0, $zero, 0x7a
    if (v0 == a0) goto label_0x6391c4;                          // 0x00639050: beq $v0, $a0, 0x6391c4
    /* nop */                                                   // 0x00639054: nop 
    a0 = 0x79;                                                  // 0x00639058: addiu $a0, $zero, 0x79
    if (v0 == a0) goto label_0x6391c4;                          // 0x0063905c: beq $v0, $a0, 0x6391c4
    a0 = 0x78;                                                  // 0x00639060: addiu $a0, $zero, 0x78
    if (v0 == a0) goto label_0x6391c4;                          // 0x00639064: beq $v0, $a0, 0x6391c4
    /* nop */                                                   // 0x00639068: nop 
    a0 = 0x77;                                                  // 0x0063906c: addiu $a0, $zero, 0x77
    if (v0 == a0) goto label_0x6391c4;                          // 0x00639070: beq $v0, $a0, 0x6391c4
    a0 = 0x76;                                                  // 0x00639074: addiu $a0, $zero, 0x76
    if (v0 == a0) goto label_0x6391c4;                          // 0x00639078: beq $v0, $a0, 0x6391c4
    /* nop */                                                   // 0x0063907c: nop 
    a0 = 0x75;                                                  // 0x00639080: addiu $a0, $zero, 0x75
    if (v0 == a0) goto label_0x6391c4;                          // 0x00639084: beq $v0, $a0, 0x6391c4
    a0 = 0x74;                                                  // 0x00639088: addiu $a0, $zero, 0x74
    if (v0 == a0) goto label_0x6391c4;                          // 0x0063908c: beq $v0, $a0, 0x6391c4
    /* nop */                                                   // 0x00639090: nop 
    a0 = 0xab;                                                  // 0x00639094: addiu $a0, $zero, 0xab
    if (v0 == a0) goto label_0x6391c4;                          // 0x00639098: beq $v0, $a0, 0x6391c4
    a0 = 0xaa;                                                  // 0x0063909c: addiu $a0, $zero, 0xaa
    if (v0 == a0) goto label_0x6391c4;                          // 0x006390a0: beq $v0, $a0, 0x6391c4
    /* nop */                                                   // 0x006390a4: nop 
    a0 = 0xa9;                                                  // 0x006390a8: addiu $a0, $zero, 0xa9
    if (v0 == a0) goto label_0x6391c4;                          // 0x006390ac: beq $v0, $a0, 0x6391c4
    a0 = 0xa8;                                                  // 0x006390b0: addiu $a0, $zero, 0xa8
    if (v0 == a0) goto label_0x6391c4;                          // 0x006390b4: beq $v0, $a0, 0x6391c4
    /* nop */                                                   // 0x006390b8: nop 
    a0 = 0xa7;                                                  // 0x006390bc: addiu $a0, $zero, 0xa7
    if (v0 == a0) goto label_0x6391c4;                          // 0x006390c0: beq $v0, $a0, 0x6391c4
    a0 = 0xa6;                                                  // 0x006390c4: addiu $a0, $zero, 0xa6
    if (v0 == a0) goto label_0x6391c4;                          // 0x006390c8: beq $v0, $a0, 0x6391c4
    /* nop */                                                   // 0x006390cc: nop 
    a0 = 0xa5;                                                  // 0x006390d0: addiu $a0, $zero, 0xa5
    if (v0 == a0) goto label_0x6391c4;                          // 0x006390d4: beq $v0, $a0, 0x6391c4
    a0 = 0xa4;                                                  // 0x006390d8: addiu $a0, $zero, 0xa4
    if (v0 == a0) goto label_0x6391c4;                          // 0x006390dc: beq $v0, $a0, 0x6391c4
    /* nop */                                                   // 0x006390e0: nop 
    a0 = 0xa3;                                                  // 0x006390e4: addiu $a0, $zero, 0xa3
    if (v0 == a0) goto label_0x6391c4;                          // 0x006390e8: beq $v0, $a0, 0x6391c4
    a0 = 0xa0;                                                  // 0x006390ec: addiu $a0, $zero, 0xa0
    if (v0 == a0) goto label_0x6391c4;                          // 0x006390f0: beq $v0, $a0, 0x6391c4
    /* nop */                                                   // 0x006390f4: nop 
    a0 = 0x9f;                                                  // 0x006390f8: addiu $a0, $zero, 0x9f
    if (v0 == a0) goto label_0x6391c4;                          // 0x006390fc: beq $v0, $a0, 0x6391c4
    a0 = 0x9e;                                                  // 0x00639100: addiu $a0, $zero, 0x9e
    if (v0 == a0) goto label_0x6391c4;                          // 0x00639104: beq $v0, $a0, 0x6391c4
    /* nop */                                                   // 0x00639108: nop 
    a0 = 0x9d;                                                  // 0x0063910c: addiu $a0, $zero, 0x9d
    if (v0 == a0) goto label_0x6391c4;                          // 0x00639110: beq $v0, $a0, 0x6391c4
    a0 = 0x9c;                                                  // 0x00639114: addiu $a0, $zero, 0x9c
    if (v0 == a0) goto label_0x6391c4;                          // 0x00639118: beq $v0, $a0, 0x6391c4
    /* nop */                                                   // 0x0063911c: nop 
    a0 = 0x9b;                                                  // 0x00639120: addiu $a0, $zero, 0x9b
    if (v0 == a0) goto label_0x6391c4;                          // 0x00639124: beq $v0, $a0, 0x6391c4
    a0 = 0x9a;                                                  // 0x00639128: addiu $a0, $zero, 0x9a
    if (v0 == a0) goto label_0x6391c4;                          // 0x0063912c: beq $v0, $a0, 0x6391c4
    /* nop */                                                   // 0x00639130: nop 
    a0 = 0x99;                                                  // 0x00639134: addiu $a0, $zero, 0x99
    if (v0 == a0) goto label_0x6391c4;                          // 0x00639138: beq $v0, $a0, 0x6391c4
    a0 = 0x98;                                                  // 0x0063913c: addiu $a0, $zero, 0x98
    if (v0 == a0) goto label_0x6391c4;                          // 0x00639140: beq $v0, $a0, 0x6391c4
    /* nop */                                                   // 0x00639144: nop 
    a0 = 0xb;                                                   // 0x00639148: addiu $a0, $zero, 0xb
    if (v0 == a0) goto label_0x6391c4;                          // 0x0063914c: beq $v0, $a0, 0x6391c4
    a0 = 0xa;                                                   // 0x00639150: addiu $a0, $zero, 0xa
    if (v0 == a0) goto label_0x6391c4;                          // 0x00639154: beq $v0, $a0, 0x6391c4
    /* nop */                                                   // 0x00639158: nop 
    a0 = 9;                                                     // 0x0063915c: addiu $a0, $zero, 9
    if (v0 == a0) goto label_0x6391c4;                          // 0x00639160: beq $v0, $a0, 0x6391c4
    a0 = 0x31;                                                  // 0x00639164: addiu $a0, $zero, 0x31
    if (v0 == a0) goto label_0x6391c4;                          // 0x00639168: beq $v0, $a0, 0x6391c4
    /* nop */                                                   // 0x0063916c: nop 
    a0 = 8;                                                     // 0x00639170: addiu $a0, $zero, 8
    if (v0 == a0) goto label_0x6391c4;                          // 0x00639174: beq $v0, $a0, 0x6391c4
    a0 = 7;                                                     // 0x00639178: addiu $a0, $zero, 7
    if (v0 == a0) goto label_0x6391c4;                          // 0x0063917c: beq $v0, $a0, 0x6391c4
    /* nop */                                                   // 0x00639180: nop 
    a0 = 6;                                                     // 0x00639184: addiu $a0, $zero, 6
    if (v0 == a0) goto label_0x6391c4;                          // 0x00639188: beq $v0, $a0, 0x6391c4
    a0 = 5;                                                     // 0x0063918c: addiu $a0, $zero, 5
    if (v0 == a0) goto label_0x6391c4;                          // 0x00639190: beq $v0, $a0, 0x6391c4
    /* nop */                                                   // 0x00639194: nop 
    a0 = 4;                                                     // 0x00639198: addiu $a0, $zero, 4
    if (v0 == a0) goto label_0x6391c4;                          // 0x0063919c: beq $v0, $a0, 0x6391c4
    a0 = 3;                                                     // 0x006391a0: addiu $a0, $zero, 3
    if (v0 == a0) goto label_0x6391c4;                          // 0x006391a4: beq $v0, $a0, 0x6391c4
    /* nop */                                                   // 0x006391a8: nop 
    if (v0 == a3) goto label_0x6391c4;                          // 0x006391ac: beq $v0, $a3, 0x6391c4
    /* nop */                                                   // 0x006391b0: nop 
    if (v0 == v1) goto label_0x6391c4;                          // 0x006391b4: beq $v0, $v1, 0x6391c4
    /* nop */                                                   // 0x006391b8: nop 
    goto label_0x639328;                                        // 0x006391bc: b 0x639328
    /* nop */                                                   // 0x006391c0: nop 
label_0x6391c4:
    goto label_0x63932c;                                        // 0x006391c4: b 0x63932c
    v0 = 1;                                                     // 0x006391c8: addiu $v0, $zero, 1
label_0x6391cc:
    v0 = a1 & 0xff;                                             // 0x006391cc: andi $v0, $a1, 0xff
    if (v0 != a3) goto label_0x63929c;                          // 0x006391d0: bne $v0, $a3, 0x63929c
    v1 = a2 & 0xff;                                             // 0x006391d4: andi $v1, $a2, 0xff
    v0 = 6;                                                     // 0x006391d8: addiu $v0, $zero, 6
    if (v1 == v0) goto label_0x639244;                          // 0x006391dc: beq $v1, $v0, 0x639244
    v0 = 5;                                                     // 0x006391e0: addiu $v0, $zero, 5
    if (v1 == v0) goto label_0x639244;                          // 0x006391e4: beq $v1, $v0, 0x639244
    /* nop */                                                   // 0x006391e8: nop 
    v0 = 1;                                                     // 0x006391ec: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x639200;                          // 0x006391f0: beq $v1, $v0, 0x639200
    /* nop */                                                   // 0x006391f4: nop 
    goto label_0x6392a0;                                        // 0x006391f8: b 0x6392a0
    a1 = *(uint8_t*)((a0) + 9);                                 // 0x006391fc: lbu $a1, 9($a0)
label_0x639200:
    v1 = *(uint8_t*)((a0) + 9);                                 // 0x00639200: lbu $v1, 9($a0)
    if (v1 == a3) goto label_0x639214;                          // 0x00639204: beq $v1, $a3, 0x639214
    /* nop */                                                   // 0x00639208: nop 
    goto label_0x63929c;                                        // 0x0063920c: b 0x63929c
    /* nop */                                                   // 0x00639210: nop 
label_0x639214:
    a2 = *(uint8_t*)((a0) + 0xc8c);                             // 0x00639214: lbu $a2, 0xc8c($a0)
    v1 = 0x39 << 16;                                            // 0x00639218: lui $v1, 0x39
    v1 = 0x00397b64;  // v1 + 0x7b64                            // 0x0063921c: addiu $v1, $v1, 0x7b64
    a1 = a2 << 4;                                               // 0x00639220: sll $a1, $a2, 4
    a1 = a1 - a2;                                               // 0x00639224: subu $a1, $a1, $a2
    a1 = a1 << 2;                                               // 0x00639228: sll $a1, $a1, 2
    v1 = v1 + a1;                                               // 0x0063922c: addu $v1, $v1, $a1
    v1 = *(int16_t*)(v1);                                       // 0x00639230: lh $v1, 0($v1)
    if (v1 != 0) goto label_0x63929c;                           // 0x00639234: bnez $v1, 0x63929c
    /* nop */                                                   // 0x00639238: nop 
    goto label_0x63932c;                                        // 0x0063923c: b 0x63932c
    /* nop */                                                   // 0x00639240: nop 
label_0x639244:
    v1 = *(uint8_t*)((a0) + 9);                                 // 0x00639244: lbu $v1, 9($a0)
    v0 = 2;                                                     // 0x00639248: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x63926c;                          // 0x0063924c: beq $v1, $v0, 0x63926c
    v0 = 9;                                                     // 0x00639250: addiu $v0, $zero, 9
    if (v1 == v0) goto label_0x639264;                          // 0x00639254: beq $v1, $v0, 0x639264
    /* nop */                                                   // 0x00639258: nop 
    goto label_0x63929c;                                        // 0x0063925c: b 0x63929c
    /* nop */                                                   // 0x00639260: nop 
label_0x639264:
    goto label_0x63932c;                                        // 0x00639264: b 0x63932c
    v0 = 1;                                                     // 0x00639268: addiu $v0, $zero, 1
label_0x63926c:
    a1 = *(uint8_t*)((a0) + 0xc8c);                             // 0x0063926c: lbu $a1, 0xc8c($a0)
    v0 = 0x39 << 16;                                            // 0x00639270: lui $v0, 0x39
    v0 = 0x00397b64;  // v0 + 0x7b64                            // 0x00639274: addiu $v0, $v0, 0x7b64
    v1 = a1 << 4;                                               // 0x00639278: sll $v1, $a1, 4
    v1 = v1 - a1;                                               // 0x0063927c: subu $v1, $v1, $a1
    v1 = v1 << 2;                                               // 0x00639280: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x00639284: addu $v0, $v0, $v1
    v0 = *(int16_t*)(v0);                                       // 0x00639288: lh $v0, 0($v0)
    if (v0 != 0) goto label_0x63929c;                           // 0x0063928c: bnez $v0, 0x63929c
    v0 = 1;                                                     // 0x00639290: addiu $v0, $zero, 1
    goto label_0x63932c;                                        // 0x00639294: b 0x63932c
    /* nop */                                                   // 0x00639298: nop 
label_0x63929c:
    a1 = *(uint8_t*)((a0) + 9);                                 // 0x0063929c: lbu $a1, 9($a0)
label_0x6392a0:
    v0 = 0x32;                                                  // 0x006392a0: addiu $v0, $zero, 0x32
    if (a1 == v0) goto label_0x639320;                          // 0x006392a4: beq $a1, $v0, 0x639320
    v0 = 1;                                                     // 0x006392a8: addiu $v0, $zero, 1
    v0 = 0xa;                                                   // 0x006392ac: addiu $v0, $zero, 0xa
    if (a1 == v0) goto label_0x63931c;                          // 0x006392b0: beq $a1, $v0, 0x63931c
    v0 = 6;                                                     // 0x006392b4: addiu $v0, $zero, 6
    if (a1 == v0) goto label_0x63931c;                          // 0x006392b8: beq $a1, $v0, 0x63931c
    /* nop */                                                   // 0x006392bc: nop 
    v0 = 5;                                                     // 0x006392c0: addiu $v0, $zero, 5
    if (a1 == v0) goto label_0x63931c;                          // 0x006392c4: beq $a1, $v0, 0x63931c
    v0 = 1;                                                     // 0x006392c8: addiu $v0, $zero, 1
    if (a1 == v0) goto label_0x63931c;                          // 0x006392cc: beq $a1, $v0, 0x63931c
    /* nop */                                                   // 0x006392d0: nop 
    if (a1 == 0) goto label_0x63931c;                           // 0x006392d4: beqz $a1, 0x63931c
    v1 = 2;                                                     // 0x006392d8: addiu $v1, $zero, 2
    if (a1 == v1) goto label_0x6392ec;                          // 0x006392dc: beq $a1, $v1, 0x6392ec
    /* nop */                                                   // 0x006392e0: nop 
    goto label_0x639328;                                        // 0x006392e4: b 0x639328
    /* nop */                                                   // 0x006392e8: nop 
label_0x6392ec:
    a1 = *(uint8_t*)((a0) + 0xc8c);                             // 0x006392ec: lbu $a1, 0xc8c($a0)
    v1 = 0x39 << 16;                                            // 0x006392f0: lui $v1, 0x39
    v1 = 0x00397b64;  // v1 + 0x7b64                            // 0x006392f4: addiu $v1, $v1, 0x7b64
    a0 = a1 << 4;                                               // 0x006392f8: sll $a0, $a1, 4
    a0 = a0 - a1;                                               // 0x006392fc: subu $a0, $a0, $a1
    a0 = a0 << 2;                                               // 0x00639300: sll $a0, $a0, 2
    v1 = v1 + a0;                                               // 0x00639304: addu $v1, $v1, $a0
    v1 = *(int16_t*)(v1);                                       // 0x00639308: lh $v1, 0($v1)
    if (v1 != 0) goto label_0x639328;                           // 0x0063930c: bnez $v1, 0x639328
    /* nop */                                                   // 0x00639310: nop 
    goto label_0x63932c;                                        // 0x00639314: b 0x63932c
    /* nop */                                                   // 0x00639318: nop 
label_0x63931c:
    v0 = 1;                                                     // 0x0063931c: addiu $v0, $zero, 1
label_0x639320:
    goto label_0x63932c;                                        // 0x00639320: b 0x63932c
    /* nop */                                                   // 0x00639324: nop 
label_0x639328:
    v0 = 0;                                                     // 0x00639328: move $v0, $zero
label_0x63932c:
    return;                                                     // 0x0063932c: jr $ra
}